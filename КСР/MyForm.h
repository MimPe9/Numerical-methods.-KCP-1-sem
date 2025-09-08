#pragma once
#include "library.h"
#include <cmath>
#include <vector>
#include <algorithm>

namespace КСР {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: double m, c, k, kx, h, eps, xlim, xmax;
	private: long double u, v;
	private: int n, choice;

	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::RichTextBox^ richTextBox2;
	private: System::Windows::Forms::TabPage^ tabPage3;
	private: System::Windows::Forms::TabPage^ tabPage4;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ textBox8;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart2;





	private: System::Windows::Forms::DataGridView^ dataGridView1;









	private: System::Windows::Forms::TabControl^ tabControl2;
	private: System::Windows::Forms::TabPage^ tabPage5;


	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::TextBox^ textBox13;
	private: System::Windows::Forms::TextBox^ textBox12;
	private: System::Windows::Forms::TextBox^ textBox11;
	private: System::Windows::Forms::TextBox^ textBox10;

	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::Label^ label23;
	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::Label^ label21;
	private: System::Windows::Forms::TextBox^ textBox14;
	private: System::Windows::Forms::Label^ label26;
	private: System::Windows::Forms::Label^ label27;
	private: System::Windows::Forms::TextBox^ textBox16;
	private: System::Windows::Forms::TextBox^ textBox17;
	private: System::Windows::Forms::Label^ label25;
	private: System::Windows::Forms::Label^ label24;
	private: System::Windows::Forms::TextBox^ textBox15;
	private: System::Windows::Forms::TextBox^ textBox9;
private: System::Windows::Forms::TextBox^ textBox18;
private: System::Windows::Forms::Label^ label28;
private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart4;









private: System::Windows::Forms::RichTextBox^ richTextBox3;
private: System::Windows::Forms::Label^ label29;
private: System::Windows::Forms::TextBox^ textBox19;
private: System::Windows::Forms::Label^ label31;
private: System::Windows::Forms::Label^ label30;
private: System::Windows::Forms::TextBox^ textBox21;
private: System::Windows::Forms::TextBox^ textBox20;
private: System::Windows::Forms::Label^ label33;
private: System::Windows::Forms::Label^ label32;







private: System::Windows::Forms::Label^ label34;
private: System::Windows::Forms::TextBox^ textBox22;







private: System::Windows::Forms::Label^ label35;
private: System::Windows::Forms::TextBox^ textBox23;
private: System::Windows::Forms::Button^ button2;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column8;
private: System::Windows::Forms::PictureBox^ pictureBox1;
private: System::Windows::Forms::Label^ label15;
private: System::Windows::Forms::TabPage^ tabPage6;
private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart3;







































































	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea2 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea3 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea4 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend4 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series4 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->label35 = (gcnew System::Windows::Forms::Label());
			this->textBox23 = (gcnew System::Windows::Forms::TextBox());
			this->label34 = (gcnew System::Windows::Forms::Label());
			this->textBox22 = (gcnew System::Windows::Forms::TextBox());
			this->label29 = (gcnew System::Windows::Forms::Label());
			this->textBox19 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->richTextBox2 = (gcnew System::Windows::Forms::RichTextBox());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->chart2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->tabPage3 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->label33 = (gcnew System::Windows::Forms::Label());
			this->label32 = (gcnew System::Windows::Forms::Label());
			this->label31 = (gcnew System::Windows::Forms::Label());
			this->label30 = (gcnew System::Windows::Forms::Label());
			this->textBox21 = (gcnew System::Windows::Forms::TextBox());
			this->textBox20 = (gcnew System::Windows::Forms::TextBox());
			this->textBox18 = (gcnew System::Windows::Forms::TextBox());
			this->label28 = (gcnew System::Windows::Forms::Label());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->label27 = (gcnew System::Windows::Forms::Label());
			this->textBox16 = (gcnew System::Windows::Forms::TextBox());
			this->textBox17 = (gcnew System::Windows::Forms::TextBox());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->textBox15 = (gcnew System::Windows::Forms::TextBox());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->textBox14 = (gcnew System::Windows::Forms::TextBox());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->textBox13 = (gcnew System::Windows::Forms::TextBox());
			this->textBox12 = (gcnew System::Windows::Forms::TextBox());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->tabControl2 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage5 = (gcnew System::Windows::Forms::TabPage());
			this->chart4 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->tabPage6 = (gcnew System::Windows::Forms::TabPage());
			this->chart3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->tabPage4 = (gcnew System::Windows::Forms::TabPage());
			this->richTextBox3 = (gcnew System::Windows::Forms::RichTextBox());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column8 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->tabPage2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->groupBox2->SuspendLayout();
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart2))->BeginInit();
			this->tabPage3->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->tabControl2->SuspendLayout();
			this->tabPage5->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart4))->BeginInit();
			this->tabPage6->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart3))->BeginInit();
			this->tabPage4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Controls->Add(this->tabPage4);
			this->tabControl1->Location = System::Drawing::Point(12, 3);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(1986, 945);
			this->tabControl1->SizeMode = System::Windows::Forms::TabSizeMode::Fixed;
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->AutoScroll = true;
			this->tabPage1->Controls->Add(this->label15);
			this->tabPage1->Controls->Add(this->pictureBox1);
			this->tabPage1->Controls->Add(this->richTextBox1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(1978, 916);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Аннотация";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label15->Location = System::Drawing::Point(1133, 8);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(300, 26);
			this->label15->TabIndex = 2;
			this->label15->Text = L"Метод Рунге-Кутта 4 порядка";
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(1138, 53);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(558, 469);
			this->pictureBox1->TabIndex = 1;
			this->pictureBox1->TabStop = false;
			// 
			// richTextBox1
			// 
			this->richTextBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->richTextBox1->Location = System::Drawing::Point(6, 6);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(910, 899);
			this->richTextBox1->TabIndex = 0;
			this->richTextBox1->Text = resources->GetString(L"richTextBox1.Text");
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->button2);
			this->tabPage2->Controls->Add(this->chart1);
			this->tabPage2->Controls->Add(this->label14);
			this->tabPage2->Controls->Add(this->groupBox2);
			this->tabPage2->Controls->Add(this->groupBox1);
			this->tabPage2->Controls->Add(this->comboBox1);
			this->tabPage2->Controls->Add(this->button1);
			this->tabPage2->Controls->Add(this->chart2);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(1978, 916);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Задача";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(298, 833);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(237, 51);
			this->button2->TabIndex = 32;
			this->button2->Text = L"Очистить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// chart1
			// 
			chartArea1->AxisX->Title = L"x";
			chartArea1->AxisX->TitleFont = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			chartArea1->AxisY->Title = L"u(x)";
			chartArea1->AxisY->TitleFont = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			chartArea1->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea1);
			legend1->Docking = System::Windows::Forms::DataVisualization::Charting::Docking::Bottom;
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(725, 26);
			this->chart1->Name = L"chart1";
			series1->BorderWidth = 2;
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series1->Color = System::Drawing::Color::Red;
			series1->Legend = L"Legend1";
			series1->Name = L"Численное решение u(x)";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(1030, 858);
			this->chart1->TabIndex = 27;
			this->chart1->Text = L"chart1";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label14->Location = System::Drawing::Point(39, 750);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(155, 22);
			this->label14->TabIndex = 26;
			this->label14->Text = L"Выберите метод:";
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->label35);
			this->groupBox2->Controls->Add(this->textBox23);
			this->groupBox2->Controls->Add(this->label34);
			this->groupBox2->Controls->Add(this->textBox22);
			this->groupBox2->Controls->Add(this->label29);
			this->groupBox2->Controls->Add(this->textBox19);
			this->groupBox2->Controls->Add(this->textBox3);
			this->groupBox2->Controls->Add(this->label13);
			this->groupBox2->Controls->Add(this->textBox1);
			this->groupBox2->Controls->Add(this->textBox8);
			this->groupBox2->Controls->Add(this->textBox2);
			this->groupBox2->Controls->Add(this->label12);
			this->groupBox2->Controls->Add(this->textBox4);
			this->groupBox2->Controls->Add(this->textBox7);
			this->groupBox2->Controls->Add(this->label1);
			this->groupBox2->Controls->Add(this->label2);
			this->groupBox2->Controls->Add(this->label11);
			this->groupBox2->Controls->Add(this->label3);
			this->groupBox2->Controls->Add(this->label10);
			this->groupBox2->Controls->Add(this->label4);
			this->groupBox2->Controls->Add(this->label9);
			this->groupBox2->Controls->Add(this->label5);
			this->groupBox2->Controls->Add(this->textBox6);
			this->groupBox2->Controls->Add(this->label6);
			this->groupBox2->Controls->Add(this->textBox5);
			this->groupBox2->Controls->Add(this->label7);
			this->groupBox2->Controls->Add(this->label8);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox2->Location = System::Drawing::Point(43, 186);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(492, 545);
			this->groupBox2->TabIndex = 25;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Параметры";
			// 
			// label35
			// 
			this->label35->AutoSize = true;
			this->label35->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label35->Location = System::Drawing::Point(-1, 348);
			this->label35->Name = L"label35";
			this->label35->Size = System::Drawing::Size(101, 44);
			this->label35->TabIndex = 28;
			this->label35->Text = L"    Макс. \r\nзначение x";
			// 
			// textBox23
			// 
			this->textBox23->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox23->Location = System::Drawing::Point(103, 362);
			this->textBox23->Name = L"textBox23";
			this->textBox23->Size = System::Drawing::Size(210, 30);
			this->textBox23->TabIndex = 27;
			this->textBox23->Text = L"60";
			// 
			// label34
			// 
			this->label34->AutoSize = true;
			this->label34->Font = (gcnew System::Drawing::Font(L"Times New Roman", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label34->Location = System::Drawing::Point(319, 491);
			this->label34->Name = L"label34";
			this->label34->Size = System::Drawing::Size(137, 38);
			this->label34->TabIndex = 26;
			this->label34->Text = L"       Точность\r\nвыхода на границу";
			// 
			// textBox22
			// 
			this->textBox22->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox22->Location = System::Drawing::Point(103, 499);
			this->textBox22->Name = L"textBox22";
			this->textBox22->Size = System::Drawing::Size(210, 30);
			this->textBox22->TabIndex = 25;
			this->textBox22->Text = L"0,000001";
			// 
			// label29
			// 
			this->label29->AutoSize = true;
			this->label29->Font = (gcnew System::Drawing::Font(L"Times New Roman", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label29->Location = System::Drawing::Point(337, 446);
			this->label29->Name = L"label29";
			this->label29->Size = System::Drawing::Size(101, 38);
			this->label29->TabIndex = 24;
			this->label29->Text = L"   Параметр \r\nконтроля ЛП";
			// 
			// textBox19
			// 
			this->textBox19->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox19->Location = System::Drawing::Point(103, 452);
			this->textBox19->Name = L"textBox19";
			this->textBox19->Size = System::Drawing::Size(210, 30);
			this->textBox19->TabIndex = 23;
			this->textBox19->Text = L"0,000001";
			// 
			// textBox3
			// 
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox3->Location = System::Drawing::Point(103, 102);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(210, 30);
			this->textBox3->TabIndex = 3;
			this->textBox3->Text = L"2,0";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Times New Roman", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label13->Location = System::Drawing::Point(337, 400);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(99, 38);
			this->label13->TabIndex = 22;
			this->label13->Text = L"      Макс. \r\nчисло шагов";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(103, 26);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(210, 30);
			this->textBox1->TabIndex = 1;
			this->textBox1->Text = L"0,01";
			// 
			// textBox8
			// 
			this->textBox8->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox8->Location = System::Drawing::Point(103, 408);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(210, 30);
			this->textBox8->TabIndex = 21;
			this->textBox8->Text = L"10000";
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(103, 62);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(210, 30);
			this->textBox2->TabIndex = 2;
			this->textBox2->Text = L"0,15";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label12->Location = System::Drawing::Point(14, 320);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(83, 22);
			this->label12->TabIndex = 20;
			this->label12->Text = L"Нач. шаг";
			// 
			// textBox4
			// 
			this->textBox4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox4->Location = System::Drawing::Point(103, 142);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(210, 30);
			this->textBox4->TabIndex = 4;
			this->textBox4->Text = L"2,0";
			// 
			// textBox7
			// 
			this->textBox7->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox7->Location = System::Drawing::Point(103, 317);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(210, 30);
			this->textBox7->TabIndex = 19;
			this->textBox7->Text = L"0,01";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(72, 32);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(24, 22);
			this->label1->TabIndex = 5;
			this->label1->Text = L"m";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(74, 65);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(19, 22);
			this->label2->TabIndex = 6;
			this->label2->Text = L"c";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label11->Location = System::Drawing::Point(319, 212);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(32, 22);
			this->label11->TabIndex = 17;
			this->label11->Text = L"см";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(74, 108);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(19, 22);
			this->label3->TabIndex = 7;
			this->label3->Text = L"k";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->Location = System::Drawing::Point(64, 248);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(33, 22);
			this->label10->TabIndex = 16;
			this->label10->Text = L"u\'0";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(72, 148);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(28, 22);
			this->label4->TabIndex = 8;
			this->label4->Text = L"k*";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(67, 212);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(29, 22);
			this->label9->TabIndex = 15;
			this->label9->Text = L"u0";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(319, 29);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(84, 22);
			this->label5->TabIndex = 9;
			this->label5->Text = L"H c^2/см";
			// 
			// textBox6
			// 
			this->textBox6->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox6->Location = System::Drawing::Point(103, 245);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(210, 30);
			this->textBox6->TabIndex = 14;
			this->textBox6->Text = L"0";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(319, 65);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(84, 22);
			this->label6->TabIndex = 10;
			this->label6->Text = L"H c/см^2";
			// 
			// textBox5
			// 
			this->textBox5->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox5->Location = System::Drawing::Point(103, 209);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(210, 30);
			this->textBox5->TabIndex = 13;
			this->textBox5->Text = L"10";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(319, 105);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(52, 22);
			this->label7->TabIndex = 11;
			this->label7->Text = L"H/см";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(319, 145);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(70, 22);
			this->label8->TabIndex = 12;
			this->label8->Text = L"H/см^3";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->richTextBox2);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox1->Location = System::Drawing::Point(43, 26);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(492, 154);
			this->groupBox1->TabIndex = 24;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Постановка задачи";
			// 
			// richTextBox2
			// 
			this->richTextBox2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->richTextBox2->Location = System::Drawing::Point(28, 29);
			this->richTextBox2->Name = L"richTextBox2";
			this->richTextBox2->Size = System::Drawing::Size(419, 102);
			this->richTextBox2->TabIndex = 0;
			this->richTextBox2->Text = L"Исходный дифур:\n    mu\'\' + cu\' + ku + k*u^3 = 0\n    u(x0) = u0;  u\'(x0) = u\'0.";
			// 
			// comboBox1
			// 
			this->comboBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(2) {
				L"Рунге-Кутта 4 порядка (без контроля погрешности)",
					L"Рунге-Кутта 4 порядка (с контролем погрешности)"
			});
			this->comboBox1->Location = System::Drawing::Point(43, 775);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(492, 30);
			this->comboBox1->TabIndex = 23;
			this->comboBox1->Text = L"Рунге-Кутта 4 порядка (без контроля погрешности)";
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(43, 833);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(237, 51);
			this->button1->TabIndex = 18;
			this->button1->Text = L"Выполнить";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// chart2
			// 
			chartArea2->Name = L"ChartArea1";
			this->chart2->ChartAreas->Add(chartArea2);
			legend2->Docking = System::Windows::Forms::DataVisualization::Charting::Docking::Bottom;
			legend2->Name = L"Legend1";
			this->chart2->Legends->Add(legend2);
			this->chart2->Location = System::Drawing::Point(1015, 471);
			this->chart2->Name = L"chart2";
			series2->BorderWidth = 2;
			series2->ChartArea = L"ChartArea1";
			series2->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series2->Color = System::Drawing::Color::Red;
			series2->Legend = L"Legend1";
			series2->LegendText = L"Численное решение";
			series2->Name = L"Series1";
			this->chart2->Series->Add(series2);
			this->chart2->Size = System::Drawing::Size(482, 413);
			this->chart2->TabIndex = 28;
			this->chart2->Text = L"chart2";
			this->chart2->Visible = false;
			// 
			// tabPage3
			// 
			this->tabPage3->Controls->Add(this->groupBox3);
			this->tabPage3->Controls->Add(this->tabControl2);
			this->tabPage3->Location = System::Drawing::Point(4, 25);
			this->tabPage3->Name = L"tabPage3";
			this->tabPage3->Size = System::Drawing::Size(1978, 916);
			this->tabPage3->TabIndex = 2;
			this->tabPage3->Text = L"Результаты";
			this->tabPage3->UseVisualStyleBackColor = true;
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->label33);
			this->groupBox3->Controls->Add(this->label32);
			this->groupBox3->Controls->Add(this->label31);
			this->groupBox3->Controls->Add(this->label30);
			this->groupBox3->Controls->Add(this->textBox21);
			this->groupBox3->Controls->Add(this->textBox20);
			this->groupBox3->Controls->Add(this->textBox18);
			this->groupBox3->Controls->Add(this->label28);
			this->groupBox3->Controls->Add(this->label26);
			this->groupBox3->Controls->Add(this->label27);
			this->groupBox3->Controls->Add(this->textBox16);
			this->groupBox3->Controls->Add(this->textBox17);
			this->groupBox3->Controls->Add(this->label25);
			this->groupBox3->Controls->Add(this->label24);
			this->groupBox3->Controls->Add(this->textBox15);
			this->groupBox3->Controls->Add(this->textBox9);
			this->groupBox3->Controls->Add(this->textBox14);
			this->groupBox3->Controls->Add(this->label23);
			this->groupBox3->Controls->Add(this->label22);
			this->groupBox3->Controls->Add(this->label21);
			this->groupBox3->Controls->Add(this->label20);
			this->groupBox3->Controls->Add(this->label19);
			this->groupBox3->Controls->Add(this->textBox13);
			this->groupBox3->Controls->Add(this->textBox12);
			this->groupBox3->Controls->Add(this->textBox11);
			this->groupBox3->Controls->Add(this->textBox10);
			this->groupBox3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox3->Location = System::Drawing::Point(14, 21);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(708, 877);
			this->groupBox3->TabIndex = 2;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Справка";
			// 
			// label33
			// 
			this->label33->AutoSize = true;
			this->label33->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label33->Location = System::Drawing::Point(639, 293);
			this->label33->Name = L"label33";
			this->label33->Size = System::Drawing::Size(32, 22);
			this->label33->TabIndex = 26;
			this->label33->Text = L"см";
			// 
			// label32
			// 
			this->label32->AutoSize = true;
			this->label32->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label32->Location = System::Drawing::Point(639, 243);
			this->label32->Name = L"label32";
			this->label32->Size = System::Drawing::Size(32, 22);
			this->label32->TabIndex = 25;
			this->label32->Text = L"см";
			// 
			// label31
			// 
			this->label31->AutoSize = true;
			this->label31->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label31->Location = System::Drawing::Point(11, 293);
			this->label31->Name = L"label31";
			this->label31->Size = System::Drawing::Size(247, 22);
			this->label31->TabIndex = 24;
			this->label31->Text = L"Конечное положение груза:";
			// 
			// label30
			// 
			this->label30->AutoSize = true;
			this->label30->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label30->Location = System::Drawing::Point(11, 243);
			this->label30->Name = L"label30";
			this->label30->Size = System::Drawing::Size(255, 22);
			this->label30->TabIndex = 23;
			this->label30->Text = L"Начальное положение груза:";
			// 
			// textBox21
			// 
			this->textBox21->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox21->Location = System::Drawing::Point(288, 290);
			this->textBox21->Name = L"textBox21";
			this->textBox21->Size = System::Drawing::Size(345, 30);
			this->textBox21->TabIndex = 22;
			// 
			// textBox20
			// 
			this->textBox20->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox20->Location = System::Drawing::Point(288, 240);
			this->textBox20->Name = L"textBox20";
			this->textBox20->Size = System::Drawing::Size(345, 30);
			this->textBox20->TabIndex = 21;
			// 
			// textBox18
			// 
			this->textBox18->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox18->Location = System::Drawing::Point(221, 62);
			this->textBox18->Name = L"textBox18";
			this->textBox18->Size = System::Drawing::Size(471, 30);
			this->textBox18->TabIndex = 20;
			// 
			// label28
			// 
			this->label28->AutoSize = true;
			this->label28->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label28->Location = System::Drawing::Point(6, 65);
			this->label28->Name = L"label28";
			this->label28->Size = System::Drawing::Size(70, 22);
			this->label28->TabIndex = 19;
			this->label28->Text = L"Метод:";
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label26->Location = System::Drawing::Point(21, 805);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(183, 22);
			this->label26->TabIndex = 18;
			this->label26->Text = L"Достигается при x =\r\n";
			this->label26->Visible = false;
			// 
			// label27
			// 
			this->label27->AutoSize = true;
			this->label27->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label27->Location = System::Drawing::Point(6, 738);
			this->label27->Name = L"label27";
			this->label27->Size = System::Drawing::Size(272, 22);
			this->label27->TabIndex = 17;
			this->label27->Text = L"Мин. локальной погрешности:";
			this->label27->Visible = false;
			// 
			// textBox16
			// 
			this->textBox16->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox16->Location = System::Drawing::Point(221, 802);
			this->textBox16->Name = L"textBox16";
			this->textBox16->Size = System::Drawing::Size(471, 30);
			this->textBox16->TabIndex = 16;
			this->textBox16->Visible = false;
			// 
			// textBox17
			// 
			this->textBox17->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox17->Location = System::Drawing::Point(221, 763);
			this->textBox17->Name = L"textBox17";
			this->textBox17->Size = System::Drawing::Size(471, 30);
			this->textBox17->TabIndex = 15;
			this->textBox17->Visible = false;
			// 
			// label25
			// 
			this->label25->AutoSize = true;
			this->label25->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label25->Location = System::Drawing::Point(21, 650);
			this->label25->Name = L"label25";
			this->label25->Size = System::Drawing::Size(183, 22);
			this->label25->TabIndex = 14;
			this->label25->Text = L"Достигается при x =\r\n";
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label24->Location = System::Drawing::Point(6, 583);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(278, 22);
			this->label24->TabIndex = 13;
			this->label24->Text = L"Макс. локальной погрешности:";
			// 
			// textBox15
			// 
			this->textBox15->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox15->Location = System::Drawing::Point(221, 647);
			this->textBox15->Name = L"textBox15";
			this->textBox15->Size = System::Drawing::Size(471, 30);
			this->textBox15->TabIndex = 12;
			// 
			// textBox9
			// 
			this->textBox9->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox9->Location = System::Drawing::Point(221, 608);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(471, 30);
			this->textBox9->TabIndex = 11;
			// 
			// textBox14
			// 
			this->textBox14->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox14->Location = System::Drawing::Point(221, 173);
			this->textBox14->Name = L"textBox14";
			this->textBox14->Size = System::Drawing::Size(471, 30);
			this->textBox14->TabIndex = 10;
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label23->Location = System::Drawing::Point(6, 515);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(161, 22);
			this->label23->TabIndex = 9;
			this->label23->Text = L"Мин. длина шага:";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label22->Location = System::Drawing::Point(6, 479);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(167, 22);
			this->label22->TabIndex = 8;
			this->label22->Text = L"Макс. длина шага:";
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label21->Location = System::Drawing::Point(6, 416);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(190, 22);
			this->label21->TabIndex = 7;
			this->label21->Text = L"Число делений шага:";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label20->Location = System::Drawing::Point(6, 380);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(198, 22);
			this->label20->TabIndex = 6;
			this->label20->Text = L"Число удвоений шага:";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label19->Location = System::Drawing::Point(6, 176);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(124, 22);
			this->label19->TabIndex = 5;
			this->label19->Text = L"Число шагов:";
			// 
			// textBox13
			// 
			this->textBox13->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox13->Location = System::Drawing::Point(221, 512);
			this->textBox13->Name = L"textBox13";
			this->textBox13->Size = System::Drawing::Size(471, 30);
			this->textBox13->TabIndex = 4;
			// 
			// textBox12
			// 
			this->textBox12->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox12->Location = System::Drawing::Point(221, 476);
			this->textBox12->Name = L"textBox12";
			this->textBox12->Size = System::Drawing::Size(471, 30);
			this->textBox12->TabIndex = 3;
			// 
			// textBox11
			// 
			this->textBox11->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox11->Location = System::Drawing::Point(221, 413);
			this->textBox11->Name = L"textBox11";
			this->textBox11->Size = System::Drawing::Size(471, 30);
			this->textBox11->TabIndex = 2;
			// 
			// textBox10
			// 
			this->textBox10->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox10->Location = System::Drawing::Point(221, 377);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(471, 30);
			this->textBox10->TabIndex = 1;
			// 
			// tabControl2
			// 
			this->tabControl2->Controls->Add(this->tabPage5);
			this->tabControl2->Controls->Add(this->tabPage6);
			this->tabControl2->Location = System::Drawing::Point(738, 21);
			this->tabControl2->Name = L"tabControl2";
			this->tabControl2->SelectedIndex = 0;
			this->tabControl2->Size = System::Drawing::Size(1196, 877);
			this->tabControl2->TabIndex = 1;
			// 
			// tabPage5
			// 
			this->tabPage5->Controls->Add(this->chart4);
			this->tabPage5->Location = System::Drawing::Point(4, 25);
			this->tabPage5->Name = L"tabPage5";
			this->tabPage5->Padding = System::Windows::Forms::Padding(3);
			this->tabPage5->Size = System::Drawing::Size(1188, 848);
			this->tabPage5->TabIndex = 0;
			this->tabPage5->Text = L"Фазовый портрет";
			this->tabPage5->UseVisualStyleBackColor = true;
			// 
			// chart4
			// 
			chartArea3->AxisX->Title = L"u(x)";
			chartArea3->AxisX->TitleFont = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			chartArea3->AxisY->Title = L"u\'(x)";
			chartArea3->AxisY->TitleFont = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			chartArea3->Name = L"ChartArea1";
			this->chart4->ChartAreas->Add(chartArea3);
			legend3->Docking = System::Windows::Forms::DataVisualization::Charting::Docking::Bottom;
			legend3->Name = L"Legend1";
			this->chart4->Legends->Add(legend3);
			this->chart4->Location = System::Drawing::Point(6, 6);
			this->chart4->Name = L"chart4";
			series3->ChartArea = L"ChartArea1";
			series3->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series3->Color = System::Drawing::Color::Red;
			series3->Legend = L"Legend1";
			series3->Name = L"Фазовая траектория";
			this->chart4->Series->Add(series3);
			this->chart4->Size = System::Drawing::Size(1176, 836);
			this->chart4->TabIndex = 0;
			this->chart4->Text = L"chart4";
			// 
			// tabPage6
			// 
			this->tabPage6->Controls->Add(this->chart3);
			this->tabPage6->Location = System::Drawing::Point(4, 25);
			this->tabPage6->Name = L"tabPage6";
			this->tabPage6->Size = System::Drawing::Size(1188, 848);
			this->tabPage6->TabIndex = 1;
			this->tabPage6->Text = L"Численное решение u\'(x)";
			this->tabPage6->UseVisualStyleBackColor = true;
			// 
			// chart3
			// 
			chartArea4->AxisX->Title = L"x";
			chartArea4->AxisX->TitleFont = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			chartArea4->AxisY->Title = L"u\'(x)";
			chartArea4->AxisY->TitleFont = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			chartArea4->Name = L"ChartArea1";
			this->chart3->ChartAreas->Add(chartArea4);
			legend4->Docking = System::Windows::Forms::DataVisualization::Charting::Docking::Bottom;
			legend4->Name = L"Legend1";
			this->chart3->Legends->Add(legend4);
			this->chart3->Location = System::Drawing::Point(3, 3);
			this->chart3->Name = L"chart3";
			series4->ChartArea = L"ChartArea1";
			series4->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series4->Color = System::Drawing::Color::Red;
			series4->Legend = L"Legend1";
			series4->Name = L"Численное решение u\'(x)";
			this->chart3->Series->Add(series4);
			this->chart3->Size = System::Drawing::Size(1182, 842);
			this->chart3->TabIndex = 0;
			this->chart3->Text = L"chart3";
			// 
			// tabPage4
			// 
			this->tabPage4->Controls->Add(this->richTextBox3);
			this->tabPage4->Controls->Add(this->dataGridView1);
			this->tabPage4->Location = System::Drawing::Point(4, 25);
			this->tabPage4->Name = L"tabPage4";
			this->tabPage4->Size = System::Drawing::Size(1978, 916);
			this->tabPage4->TabIndex = 3;
			this->tabPage4->Text = L"Таблица значений";
			this->tabPage4->UseVisualStyleBackColor = true;
			// 
			// richTextBox3
			// 
			this->richTextBox3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->richTextBox3->Location = System::Drawing::Point(28, 753);
			this->richTextBox3->Name = L"richTextBox3";
			this->richTextBox3->Size = System::Drawing::Size(1898, 138);
			this->richTextBox3->TabIndex = 1;
			this->richTextBox3->Text = resources->GetString(L"richTextBox3.Text");
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
				this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column6, this->Column7, this->Column8
			});
			this->dataGridView1->Location = System::Drawing::Point(28, 3);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(1898, 744);
			this->dataGridView1->TabIndex = 0;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"№";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 160;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"X";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 191;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"V";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 200;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"h";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 191;
			// 
			// Column6
			// 
			this->Column6->HeaderText = L"V^";
			this->Column6->MinimumWidth = 6;
			this->Column6->Name = L"Column6";
			this->Column6->Width = 200;
			// 
			// Column7
			// 
			this->Column7->HeaderText = L"| V - V^ |";
			this->Column7->MinimumWidth = 6;
			this->Column7->Name = L"Column7";
			this->Column7->Width = 215;
			// 
			// Column8
			// 
			this->Column8->HeaderText = L"Оценка ЛП";
			this->Column8->MinimumWidth = 6;
			this->Column8->Name = L"Column8";
			this->Column8->Width = 215;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1924, 1055);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"Князев Сергей. 3821Б1ПМоп2. Задание 11. Вариант 3.";
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart2))->EndInit();
			this->tabPage3->ResumeLayout(false);
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->tabControl2->ResumeLayout(false);
			this->tabPage5->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart4))->EndInit();
			this->tabPage6->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart3))->EndInit();
			this->tabPage4->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		System::Windows::Forms::DataVisualization::Charting::Series^ series11 = gcnew System::Windows::Forms::DataVisualization::Charting::Series();
		series11->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
		Random^ rand = gcnew Random();
		series11->Color = System::Drawing::Color::FromArgb(rand->Next(256), rand->Next(256), rand->Next(256));
		series11->IsVisibleInLegend = false;

		System::Windows::Forms::DataVisualization::Charting::Series^ series12 = gcnew System::Windows::Forms::DataVisualization::Charting::Series();
		series12->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
		series12->Color = System::Drawing::Color::Red;
		series12->IsVisibleInLegend = false;

		System::Windows::Forms::DataVisualization::Charting::Series^ series13 = gcnew System::Windows::Forms::DataVisualization::Charting::Series();
		series13->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
		Random^ rand1 = gcnew Random();
		series13->Color = System::Drawing::Color::FromArgb(rand1->Next(256), rand1->Next(256), rand1->Next(256));
		series13->IsVisibleInLegend = false;

		this->dataGridView1->Rows->Clear();
		this->dataGridView1->Visible = 1;

		this->chart4->Visible = 1;
		//this->chart4->Series[0]->Points->Clear();
		this->chart4->ChartAreas[0]->AxisX->Maximum = 12;
		this->chart4->ChartAreas[0]->AxisX->Minimum = -12;

		this->choice = comboBox1->SelectedIndex;

		this->m = System::Convert::ToDouble(textBox1->Text);
		this->c = System::Convert::ToDouble(textBox2->Text);
		this->k = System::Convert::ToDouble(textBox3->Text);
		this->kx = System::Convert::ToDouble(textBox4->Text);

		this->u = System::Convert::ToDouble(textBox5->Text);
		this->v = System::Convert::ToDouble(textBox6->Text);
		this->h = System::Convert::ToDouble(textBox7->Text);
		this->n = System::Convert::ToInt32(textBox8->Text);
		this->eps = System::Convert::ToDouble(textBox19->Text);
		this->xlim = System::Convert::ToDouble(textBox22->Text);
		this->xmax = System::Convert::ToDouble(textBox23->Text);


		double x = 0.0, S1 = 0.0, S2 = 0.0, S = 0.0, xo = 0.0, vo = 0.0, uo = 0.0, ho = h, x_help = 0.0, u_help = 0.0, v_help = 0.0;
		int i = 0, count1 = 0, count2 = 0;

		double k1, k2, k3, k4, q1, q2, q3, q4;

		chart1->Series->Add(series11);
		chart4->Series->Add(series12);
		chart3->Series->Add(series13);

		this->chart1->Visible = 1;
		this->chart1->Series[0]->Points->Clear();
		this->chart1->ChartAreas[0]->AxisX->Maximum = xmax;
		this->chart1->ChartAreas[0]->AxisX->Minimum = 0;

		this->chart2->Visible = 1;
		this->chart2->Series[0]->Points->Clear();
		this->chart2->ChartAreas[0]->AxisX->Maximum = xmax;
		this->chart2->ChartAreas[0]->AxisX->Minimum = 0;

		this->chart3->Visible = 1;
		this->chart3->Series[0]->Points->Clear();
		this->chart3->ChartAreas[0]->AxisX->Maximum = xmax;
		this->chart3->ChartAreas[0]->AxisX->Minimum = 0;

		//this->chart3->Visible = 1;
		//this->chart3->Series[0]->Points->Clear();
		//this->chart3->ChartAreas[0]->AxisX->Maximum = xmax;
		//this->chart3->ChartAreas[0]->AxisX->Minimum = 0;
		//this->chart3->ChartAreas[0]->AxisY->Minimum = 0;
		//this->chart3->ChartAreas[0]->AxisY->Interval = 0.08;

		//this->chart5->Visible = 1;
		//this->chart5->Series[0]->Points->Clear();
		//this->chart5->ChartAreas[0]->AxisX->Maximum = xmax;
		//this->chart5->ChartAreas[0]->AxisX->Minimum = 0;

		this->dataGridView1->DataSource = nullptr; 
		this->dataGridView1->Rows->Clear(); 

		this->dataGridView1->Rows->Add(i, x, u, h);

		i = 1;
		
		series11->Points->AddXY(x, u);

		if (choice == 0) {

			this->label24->Visible = false;
			this->textBox9->Visible = false;
			this->label25->Visible = false;
			this->textBox15->Visible = false;
			
			this->Column6->Visible = false;
			this->Column7->Visible = false;
			this->Column8->Visible = false;

			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(800, 600);
			this->dataGridView1->TabIndex = 0;

			this->richTextBox3->Size = System::Drawing::Size(800, 65);

			while (i < n && x < xmax) {

				series12->Points->AddXY(u, v);
				series13->Points->AddXY(x, v);

				if (x + h > xmax)
				{
					if (x > xmax - xlim)
						break;
					else {
						h = findMin(h, xmax - x);
					}
				}

				k1 = f(x, u, v, m);
				q1 = g(x, u, v, c, k, kx);

				k2 = f(x + h / 2, u + h * k1 / 2, v + h * q1 / 2, m);
				q2 = g(x + h / 2, u + h * k1 / 2, v + h * q1 / 2, c, k, kx);

				k3 = f(x + h / 2, u + h * k2 / 2, v + h * q2 / 2, m);
				q3 = g(x + h / 2, u + h * k2 / 2, v + h * q2 / 2, c, k, kx);

				k4 = f(x + h, u + h * k3, v + h * q3, m);
				q4 = g(x + h, u + h * k3, v + h * q3, c, k, kx);

				x += h;
				u += h / 6 * (k1 + 2 * k2 + 2 * k3 + k4);
				v += h / 6 * (q1 + 2 * q2 + 2 * q3 + q4);

				this->dataGridView1->Rows->Add(i, x, u, h);
				series11->Points->AddXY(x, u);
				//series13->Points->AddXY(x, v);
				chart2->Series[0]->Points->AddXY(x, v);
				//chart3->Series[0]->Points->AddXY(x, h); // изменение шага
				//series12->Points->AddXY(u, v);

				i++;
			}
		}

		if (choice == 1) {

			this->label24->Visible = true;
			this->textBox9->Visible = true;
			this->label25->Visible = true;
			this->textBox15->Visible = true;

			this->Column6->Visible = true;
			this->Column7->Visible = true;
			this->Column8->Visible = true;

			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(1420, 600);
			this->dataGridView1->TabIndex = 0;

			this->richTextBox3->Size = System::Drawing::Size(1420, 120);

			while (i < n && x < xmax) {

				series12->Points->AddXY(u, v);
				series13->Points->AddXY(x, v);

				if (x + h > xmax)
				{
					if (x > xmax - xlim)
						break;
					else {
						h = findMin(h, xmax - x);
					}
				}

				xo = x;
				vo = v;
				uo = u;
				ho = h;

				x_help = xo;
				v_help = vo;
				u_help = uo;

				//реализуем контроль лп
				rk4(x_help, u_help, v_help, h / 2, c, k, m, kx);
				rk4(x_help, u_help, v_help, h / 2, c, k, m, kx);

				rk4(xo, uo, vo, h, c, k, m, kx);

				S1 = (u_help - uo) / 15;
				S2 = (v_help - vo) / 15;
				S = sqrt(S1 * S1 + S2 * S2);

				if (S <= eps) {
					x = xo;
					v = vo;
					u = uo;
					if (S < eps / 32) {
						h *= 2;
						count2++;
					}
				}
				else {
					h /= 2;
					count1++;
				}

				this->dataGridView1->Rows->Add(i, x, u, ho, u_help, abs(uo - u_help), abs(S * pow(2, 4)));
				series11->Points->AddXY(x, u);
				//series13->Points->AddXY(x, v);
				chart2->Series[0]->Points->AddXY(x, v);
				//chart3->Series[0]->Points->AddXY(x, h); // изменение шага
				//series12->Points->AddXY(u, v);
				//chart5->Series[0]->Points->AddXY(x, abs(S * pow(2, 4)));

				i++;
			}
		}

		this->textBox18->Text = System::Convert::ToString(comboBox1->Text);

		this->textBox14->Text = System::Convert::ToString(i - 1);
		this->textBox20->Text = System::Convert::ToString(dataGridView1->Rows[0]->Cells[2]->Value);
		this->textBox21->Text = System::Convert::ToString(dataGridView1->Rows[i - 1]->Cells[2]->Value);

		double xhmax, xhmin, maxh, minh, max1, min1;

		if (choice == 1) {
			this->textBox10->Text = System::Convert::ToString(count2);
			this->textBox11->Text = System::Convert::ToString(count1);

			maxh = System::Convert::ToDouble(dataGridView1->Rows[1]->Cells[3]->Value);
			minh = System::Convert::ToDouble(dataGridView1->Rows[1]->Cells[3]->Value);

			max1 = System::Convert::ToDouble(dataGridView1->Rows[0]->Cells[6]->Value);
			min1 = System::Convert::ToDouble(dataGridView1->Rows[0]->Cells[6]->Value);

			for (int j = 0; j < i; j++)
			{
				if (System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[6]->Value) > max1) {
					max1 = System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[6]->Value);
					xhmax = System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[1]->Value);
				}
				if (System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[6]->Value) < min1) {
					min1 = System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[6]->Value);
					xhmin = System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[1]->Value);
				}
				if (System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[3]->Value) > maxh)
					maxh = System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[3]->Value);
				if (System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[3]->Value) < minh)
					minh = System::Convert::ToDouble(dataGridView1->Rows[j]->Cells[3]->Value);
			}

			this->textBox12->Text = System::Convert::ToString(maxh);
			this->textBox13->Text = System::Convert::ToString(minh);

			this->textBox9->Text = System::Convert::ToString(max1);
			this->textBox15->Text = System::Convert::ToString(xhmax);

			this->textBox17->Text = System::Convert::ToString(min1);
			this->textBox16->Text = System::Convert::ToString(xhmin);
		}
		else
		{
			minh = h;
			maxh = h;
			this->textBox12->Text = System::Convert::ToString(maxh);
			this->textBox13->Text = System::Convert::ToString(minh);

			this->textBox10->Text = System::Convert::ToString(0);
			this->textBox11->Text = System::Convert::ToString(0);
		}
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	chart1->Series->Clear();
	chart4->Series->Clear();
	chart3->Series->Clear();
}
};
}

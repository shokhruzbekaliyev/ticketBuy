#pragma once

namespace ticketBuy {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for SevimliForm
	/// </summary>
	public ref class SevimliForm : public System::Windows::Forms::Form
	{
	public:
		SevimliForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~SevimliForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ AboutPicture;
	private: System::Windows::Forms::PictureBox^ ArxivPicture;
	private: System::Windows::Forms::PictureBox^ SevimliPicture;
	private: System::Windows::Forms::PictureBox^ ProfilPicture;
	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(SevimliForm::typeid));
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->AboutPicture = (gcnew System::Windows::Forms::PictureBox());
			this->ArxivPicture = (gcnew System::Windows::Forms::PictureBox());
			this->SevimliPicture = (gcnew System::Windows::Forms::PictureBox());
			this->ProfilPicture = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AboutPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ArxivPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->SevimliPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ProfilPicture))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(12, 12);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(56, 53);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 2;
			this->pictureBox2->TabStop = false;
			// 
			// AboutPicture
			// 
			this->AboutPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"AboutPicture.Image")));
			this->AboutPicture->Location = System::Drawing::Point(707, 12);
			this->AboutPicture->Name = L"AboutPicture";
			this->AboutPicture->Size = System::Drawing::Size(56, 53);
			this->AboutPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->AboutPicture->TabIndex = 8;
			this->AboutPicture->TabStop = false;
			// 
			// ArxivPicture
			// 
			this->ArxivPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ArxivPicture.Image")));
			this->ArxivPicture->Location = System::Drawing::Point(626, 12);
			this->ArxivPicture->Name = L"ArxivPicture";
			this->ArxivPicture->Size = System::Drawing::Size(56, 53);
			this->ArxivPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->ArxivPicture->TabIndex = 7;
			this->ArxivPicture->TabStop = false;
			// 
			// SevimliPicture
			// 
			this->SevimliPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"SevimliPicture.Image")));
			this->SevimliPicture->Location = System::Drawing::Point(787, 12);
			this->SevimliPicture->Name = L"SevimliPicture";
			this->SevimliPicture->Size = System::Drawing::Size(56, 53);
			this->SevimliPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->SevimliPicture->TabIndex = 6;
			this->SevimliPicture->TabStop = false;
			// 
			// ProfilPicture
			// 
			this->ProfilPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ProfilPicture.Image")));
			this->ProfilPicture->Location = System::Drawing::Point(867, 12);
			this->ProfilPicture->Name = L"ProfilPicture";
			this->ProfilPicture->Size = System::Drawing::Size(56, 53);
			this->ProfilPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->ProfilPicture->TabIndex = 5;
			this->ProfilPicture->TabStop = false;
			// 
			// SevimliForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(935, 484);
			this->Controls->Add(this->AboutPicture);
			this->Controls->Add(this->ArxivPicture);
			this->Controls->Add(this->SevimliPicture);
			this->Controls->Add(this->ProfilPicture);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"SevimliForm";
			this->Text = L"SevimliForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AboutPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ArxivPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->SevimliPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ProfilPicture))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	};
}

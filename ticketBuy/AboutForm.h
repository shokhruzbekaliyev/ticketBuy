#pragma once
#include "MainOyna.h"
#include "SevimliForm.h"
#include "ArxivForm.h"
#include "ProfilForm.h"


namespace ticketBuy {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for AboutForm
	/// </summary>
	public ref class AboutForm : public System::Windows::Forms::Form
	{
	public:
		AboutForm(void)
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
		~AboutForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pictureBoxMainOyna;
	private: System::Windows::Forms::PictureBox^ AboutPicture;
	private: System::Windows::Forms::PictureBox^ ArxivPicture;
	private: System::Windows::Forms::PictureBox^ SevimliPicture;
	private: System::Windows::Forms::PictureBox^ ProfilPicture;

	protected:

	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(AboutForm::typeid));
			this->pictureBoxMainOyna = (gcnew System::Windows::Forms::PictureBox());
			this->AboutPicture = (gcnew System::Windows::Forms::PictureBox());
			this->ArxivPicture = (gcnew System::Windows::Forms::PictureBox());
			this->SevimliPicture = (gcnew System::Windows::Forms::PictureBox());
			this->ProfilPicture = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxMainOyna))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AboutPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ArxivPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->SevimliPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ProfilPicture))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBoxMainOyna
			// 
			this->pictureBoxMainOyna->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBoxMainOyna.Image")));
			this->pictureBoxMainOyna->Location = System::Drawing::Point(12, 12);
			this->pictureBoxMainOyna->Name = L"pictureBoxMainOyna";
			this->pictureBoxMainOyna->Size = System::Drawing::Size(56, 53);
			this->pictureBoxMainOyna->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBoxMainOyna->TabIndex = 2;
			this->pictureBoxMainOyna->TabStop = false;
			this->pictureBoxMainOyna->Click += gcnew System::EventHandler(this, &AboutForm::pictureBoxMainOyna_Click);
			// 
			// AboutPicture
			// 
			this->AboutPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"AboutPicture.Image")));
			this->AboutPicture->Location = System::Drawing::Point(704, 12);
			this->AboutPicture->Name = L"AboutPicture";
			this->AboutPicture->Size = System::Drawing::Size(56, 53);
			this->AboutPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->AboutPicture->TabIndex = 8;
			this->AboutPicture->TabStop = false;
			this->AboutPicture->Click += gcnew System::EventHandler(this, &AboutForm::AboutPicture_Click);
			// 
			// ArxivPicture
			// 
			this->ArxivPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ArxivPicture.Image")));
			this->ArxivPicture->Location = System::Drawing::Point(623, 12);
			this->ArxivPicture->Name = L"ArxivPicture";
			this->ArxivPicture->Size = System::Drawing::Size(56, 53);
			this->ArxivPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->ArxivPicture->TabIndex = 7;
			this->ArxivPicture->TabStop = false;
			this->ArxivPicture->Click += gcnew System::EventHandler(this, &AboutForm::ArxivPicture_Click);
			// 
			// SevimliPicture
			// 
			this->SevimliPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"SevimliPicture.Image")));
			this->SevimliPicture->Location = System::Drawing::Point(784, 12);
			this->SevimliPicture->Name = L"SevimliPicture";
			this->SevimliPicture->Size = System::Drawing::Size(56, 53);
			this->SevimliPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->SevimliPicture->TabIndex = 6;
			this->SevimliPicture->TabStop = false;
			this->SevimliPicture->Click += gcnew System::EventHandler(this, &AboutForm::SevimliPicture_Click);
			// 
			// ProfilPicture
			// 
			this->ProfilPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ProfilPicture.Image")));
			this->ProfilPicture->Location = System::Drawing::Point(864, 12);
			this->ProfilPicture->Name = L"ProfilPicture";
			this->ProfilPicture->Size = System::Drawing::Size(56, 53);
			this->ProfilPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->ProfilPicture->TabIndex = 5;
			this->ProfilPicture->TabStop = false;
			this->ProfilPicture->Click += gcnew System::EventHandler(this, &AboutForm::ProfilPicture_Click);
			// 
			// AboutForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(932, 502);
			this->Controls->Add(this->AboutPicture);
			this->Controls->Add(this->ArxivPicture);
			this->Controls->Add(this->SevimliPicture);
			this->Controls->Add(this->ProfilPicture);
			this->Controls->Add(this->pictureBoxMainOyna);
			this->Name = L"AboutForm";
			this->Text = L"AboutForm";
			this->Load += gcnew System::EventHandler(this, &AboutForm::AboutForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxMainOyna))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AboutPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ArxivPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->SevimliPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ProfilPicture))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void pictureBoxMainOyna_Click(System::Object^ sender, System::EventArgs^ e) {
		MainOyna^ mainOyna = gcnew MainOyna();
		
		this->Close();
		mainOyna->Show();
	}
	private: System::Void SevimliPicture_Click(System::Object^ sender, System::EventArgs^ e) {
		SevimliForm^ sevimliForm = gcnew SevimliForm();
		sevimliForm->Show();
		this->Close();
	}
	private: System::Void ArxivPicture_Click(System::Object^ sender, System::EventArgs^ e) {
		ArxivForm^ arxivForm = gcnew ArxivForm();
		arxivForm->Show();
		this->Close();
	}
	private: System::Void ProfilPicture_Click(System::Object^ sender, System::EventArgs^ e) {
		ProfilForm^ profilForm = gcnew ProfilForm();
		profilForm->Show();
		this->Close();
	}

	private: System::Void AboutPicture_Click(System::Object^ sender, System::EventArgs^ e) {
		AboutForm^ aboutForm = gcnew AboutForm();
		aboutForm->Show();
		this->Close();
	}
		   private: System::Void AboutForm_Load(System::Object^ sender, System::EventArgs^ e) {
		   }
};
}

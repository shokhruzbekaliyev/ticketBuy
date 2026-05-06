#pragma once
#include "AboutForm.h"
#include "ProfilForm.h"
#include "ArxivForm.h"
#include "SevimliForm.h"



namespace ticketBuy {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MainOyna
	/// </summary>
	public ref class MainOyna : public System::Windows::Forms::Form
	{
	public:
		MainOyna(void)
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
		~MainOyna()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ ProfilPicture;
	private: System::Windows::Forms::PictureBox^ MainPicture;
	protected:

	protected:

	private: System::Windows::Forms::PictureBox^ SevimliPicture;

	private: System::Windows::Forms::PictureBox^ ArxivPicture;
	private: System::Windows::Forms::PictureBox^ AboutPicture;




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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MainOyna::typeid));
			this->ProfilPicture = (gcnew System::Windows::Forms::PictureBox());
			this->MainPicture = (gcnew System::Windows::Forms::PictureBox());
			this->SevimliPicture = (gcnew System::Windows::Forms::PictureBox());
			this->ArxivPicture = (gcnew System::Windows::Forms::PictureBox());
			this->AboutPicture = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ProfilPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->MainPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->SevimliPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ArxivPicture))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AboutPicture))->BeginInit();
			this->SuspendLayout();
			// 
			// ProfilPicture
			// 
			this->ProfilPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ProfilPicture.Image")));
			this->ProfilPicture->Location = System::Drawing::Point(856, 12);
			this->ProfilPicture->Name = L"ProfilPicture";
			this->ProfilPicture->Size = System::Drawing::Size(56, 53);
			this->ProfilPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->ProfilPicture->TabIndex = 0;
			this->ProfilPicture->TabStop = false;
			this->ProfilPicture->Click += gcnew System::EventHandler(this, &MainOyna::pictureBoxProfil_Click);
			// 
			// MainPicture
			// 
			this->MainPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"MainPicture.Image")));
			this->MainPicture->Location = System::Drawing::Point(12, 12);
			this->MainPicture->Name = L"MainPicture";
			this->MainPicture->Size = System::Drawing::Size(56, 53);
			this->MainPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->MainPicture->TabIndex = 1;
			this->MainPicture->TabStop = false;
			this->MainPicture->Click += gcnew System::EventHandler(this, &MainOyna::pictureBoxMain_Click);
			// 
			// SevimliPicture
			// 
			this->SevimliPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"SevimliPicture.Image")));
			this->SevimliPicture->Location = System::Drawing::Point(776, 12);
			this->SevimliPicture->Name = L"SevimliPicture";
			this->SevimliPicture->Size = System::Drawing::Size(56, 53);
			this->SevimliPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->SevimliPicture->TabIndex = 2;
			this->SevimliPicture->TabStop = false;
			this->SevimliPicture->Click += gcnew System::EventHandler(this, &MainOyna::pictureBoxSevimli_Click);
			// 
			// ArxivPicture
			// 
			this->ArxivPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ArxivPicture.Image")));
			this->ArxivPicture->Location = System::Drawing::Point(615, 12);
			this->ArxivPicture->Name = L"ArxivPicture";
			this->ArxivPicture->Size = System::Drawing::Size(56, 53);
			this->ArxivPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->ArxivPicture->TabIndex = 3;
			this->ArxivPicture->TabStop = false;
			this->ArxivPicture->Click += gcnew System::EventHandler(this, &MainOyna::pictureBoxArxiv_Click);
			// 
			// AboutPicture
			// 
			this->AboutPicture->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"AboutPicture.Image")));
			this->AboutPicture->Location = System::Drawing::Point(696, 12);
			this->AboutPicture->Name = L"AboutPicture";
			this->AboutPicture->Size = System::Drawing::Size(56, 53);
			this->AboutPicture->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->AboutPicture->TabIndex = 4;
			this->AboutPicture->TabStop = false;
			this->AboutPicture->Click += gcnew System::EventHandler(this, &MainOyna::pictureBoxAbout_Click);
			// 
			// MainOyna
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(933, 499);
			this->Controls->Add(this->AboutPicture);
			this->Controls->Add(this->ArxivPicture);
			this->Controls->Add(this->SevimliPicture);
			this->Controls->Add(this->MainPicture);
			this->Controls->Add(this->ProfilPicture);
			this->Name = L"MainOyna";
			this->Text = L"MainOyna";
			this->Load += gcnew System::EventHandler(this, &MainOyna::MainOyna_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ProfilPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->MainPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->SevimliPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ArxivPicture))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AboutPicture))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MainOyna_Load(System::Object^ sender, System::EventArgs^ e) {
	}

private: System::Void pictureBoxProfil_Click(System::Object^ sender, System::EventArgs^ e) {
	ProfilForm^ profilForm = gcnew ProfilForm();	
	profilForm->Show();
	this->Hide();

}
private: System::Void pictureBoxArxiv_Click(System::Object^ sender, System::EventArgs^ e) {
	ArxivForm^ arxivForm = gcnew ArxivForm();
	arxivForm->Show();
	this->Hide();
}
private: System::Void pictureBoxAbout_Click(System::Object^ sender, System::EventArgs^ e) {
	AboutForm^ aboutForm = gcnew AboutForm();
	aboutForm->Show();
	this->Hide();
}
private: System::Void pictureBoxSevimli_Click(System::Object^ sender, System::EventArgs^ e) {
	SevimliForm^ sevimliForm = gcnew SevimliForm();
	sevimliForm->Show();
	this->Hide();
}

private: System::Void pictureBoxMain_Click(System::Object^ sender, System::EventArgs^ e) {
	MainOyna^ mainForm = gcnew MainOyna();
	mainForm->Show();
	this->Hide();
}
};
}

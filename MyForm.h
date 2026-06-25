#pragma once
#include "ContactList.h"
#include <msclr/marshal_cppstd.h>
#include <vector> 

namespace ContactManager {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace msclr::interop;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
            myList = new ContactList();

            // Dummy Data
           myList->addContact("Bishoy Rafaat", "342-918");
   myList->addContact("Julie John", "756-102");
   myList->addContact("Karma Samer", "584-293");
   myList->addContact("Maryam Tamer", "119-847");
   myList->addContact("Rozan Tarek", "603-551");
            RefreshList("");
        }

    protected:
        ~MyForm()
        {
            if (components) delete components;
            if (myList) delete myList;
        }

    private: ContactList* myList;

           // --- GUI CONTROLS ---
    private: System::Windows::Forms::Panel^ pnlHeader;
    private: System::Windows::Forms::Label^ lblTitle;
    private: System::Windows::Forms::Button^ btnAdd;
    private: System::Windows::Forms::Panel^ pnlSearch;
    private: System::Windows::Forms::Label^ lblSearchIcon;
    private: System::Windows::Forms::TextBox^ txtSearch;
    private: System::Windows::Forms::ListView^ listView1;

           // Input Panel
    private: System::Windows::Forms::Panel^ pnlInput;
    private: System::Windows::Forms::TextBox^ txtNameInput;
    private: System::Windows::Forms::TextBox^ txtPhoneInput;
    private: System::Windows::Forms::Label^ lblNameLabel;
    private: System::Windows::Forms::Label^ lblPhoneLabel;
    private: System::Windows::Forms::Button^ btnSave;
    private: System::Windows::Forms::Button^ btnCancelInput;
    private: System::Windows::Forms::Label^ lblInputTitle;

           // Action Panel
    private: System::Windows::Forms::Panel^ pnlActions;
    private: System::Windows::Forms::Button^ btnActionEdit;
    private: System::Windows::Forms::Button^ btnActionDelete;
    private: System::Windows::Forms::Button^ btnActionClose;
    private: System::Windows::Forms::Label^ lblSelectedName;
    private: System::Windows::Forms::Label^ lblActionPhone;
    private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               this->pnlHeader = (gcnew System::Windows::Forms::Panel());
               this->lblTitle = (gcnew System::Windows::Forms::Label());
               this->btnAdd = (gcnew System::Windows::Forms::Button());
               this->pnlSearch = (gcnew System::Windows::Forms::Panel());
               this->lblSearchIcon = (gcnew System::Windows::Forms::Label());
               this->txtSearch = (gcnew System::Windows::Forms::TextBox());
               this->listView1 = (gcnew System::Windows::Forms::ListView());
               this->pnlInput = (gcnew System::Windows::Forms::Panel());
               this->lblNameLabel = (gcnew System::Windows::Forms::Label());
               this->lblPhoneLabel = (gcnew System::Windows::Forms::Label());
               this->btnCancelInput = (gcnew System::Windows::Forms::Button());
               this->btnSave = (gcnew System::Windows::Forms::Button());
               this->txtPhoneInput = (gcnew System::Windows::Forms::TextBox());
               this->txtNameInput = (gcnew System::Windows::Forms::TextBox());
               this->lblInputTitle = (gcnew System::Windows::Forms::Label());
               this->pnlActions = (gcnew System::Windows::Forms::Panel());
               this->btnActionClose = (gcnew System::Windows::Forms::Button());
               this->btnActionDelete = (gcnew System::Windows::Forms::Button());
               this->btnActionEdit = (gcnew System::Windows::Forms::Button());
               this->lblSelectedName = (gcnew System::Windows::Forms::Label());
               this->lblActionPhone = (gcnew System::Windows::Forms::Label());
               this->pnlHeader->SuspendLayout();
               this->pnlSearch->SuspendLayout();
               this->pnlInput->SuspendLayout();
               this->pnlActions->SuspendLayout();
               this->SuspendLayout();

               // --- WINDOW SETTINGS ---
               // CHANGED: Reduced Height to 500
               this->ClientSize = System::Drawing::Size(400, 500);
               this->Text = "My Contacts";
               this->BackColor = System::Drawing::SystemColors::Control;
               this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle; // Prevent resizing
               this->MaximizeBox = false;

               // --- HEADER ---
               this->pnlHeader->Dock = System::Windows::Forms::DockStyle::Top;
               this->pnlHeader->Height = 60;
               this->pnlHeader->BackColor = System::Drawing::Color::White;
               this->pnlHeader->Controls->Add(this->btnAdd);
               this->pnlHeader->Controls->Add(this->lblTitle);

               this->lblTitle->Text = "Contacts";
               this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
               this->lblTitle->Location = System::Drawing::Point(15, 15);
               this->lblTitle->AutoSize = true;

               // --- ADD BUTTON ---
               this->btnAdd->Text = L"➕";
               this->btnAdd->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Regular));
               this->btnAdd->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
               this->btnAdd->Location = System::Drawing::Point(330, 5);
               this->btnAdd->Size = System::Drawing::Size(50, 50);
               this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);

               // --- SEARCH BAR ---
               this->pnlSearch->Dock = System::Windows::Forms::DockStyle::Top;
               this->pnlSearch->Height = 50;
               this->pnlSearch->BackColor = System::Drawing::SystemColors::ControlLight;
               this->pnlSearch->Controls->Add(this->txtSearch);
               this->pnlSearch->Controls->Add(this->lblSearchIcon);

               this->lblSearchIcon->Text = L"🔍";
               this->lblSearchIcon->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16));
               this->lblSearchIcon->Location = System::Drawing::Point(10, 10);
               this->lblSearchIcon->AutoSize = true;
               this->lblSearchIcon->Cursor = System::Windows::Forms::Cursors::Hand;
               this->lblSearchIcon->Click += gcnew System::EventHandler(this, &MyForm::lblSearchIcon_Click);

               this->txtSearch->Location = System::Drawing::Point(50, 15);
               this->txtSearch->Width = 320;
               this->txtSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));

               // --- LIST VIEW (Organized) ---
               this->listView1->Dock = System::Windows::Forms::DockStyle::Fill;
               this->listView1->View = System::Windows::Forms::View::Details;
               this->listView1->FullRowSelect = true;

               // CHANGED: Added GridLines and Background Color
               this->listView1->GridLines = true;
               this->listView1->BackColor = System::Drawing::Color::WhiteSmoke;

               // CHANGED: Increased font size for better spacing
               this->listView1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14));
               this->listView1->ForeColor = System::Drawing::Color::Black;

               this->listView1->Columns->Add("Name", 360);
               this->listView1->HeaderStyle = System::Windows::Forms::ColumnHeaderStyle::None;
               this->listView1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listView1_SelectedIndexChanged);

               // --- INPUT PANEL ---
               this->pnlInput->Size = System::Drawing::Size(300, 220);
               this->pnlInput->Location = System::Drawing::Point(50, 120);
               this->pnlInput->BackColor = System::Drawing::Color::White;
               this->pnlInput->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
               this->pnlInput->Visible = false;

               this->pnlInput->Controls->Add(this->lblInputTitle);
               this->pnlInput->Controls->Add(this->lblNameLabel);
               this->pnlInput->Controls->Add(this->txtNameInput);
               this->pnlInput->Controls->Add(this->lblPhoneLabel);
               this->pnlInput->Controls->Add(this->txtPhoneInput);
               this->pnlInput->Controls->Add(this->btnSave);
               this->pnlInput->Controls->Add(this->btnCancelInput);

               this->lblInputTitle->Text = "Add Contact";
               this->lblInputTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
               this->lblInputTitle->Location = System::Drawing::Point(10, 10);
               this->lblInputTitle->AutoSize = true;

               this->lblNameLabel->Text = "Name:";
               this->lblNameLabel->Location = System::Drawing::Point(10, 50);
               this->txtNameInput->Location = System::Drawing::Point(10, 70);
               this->txtNameInput->Width = 270;

               this->lblPhoneLabel->Text = "Phone:";
               this->lblPhoneLabel->Location = System::Drawing::Point(10, 110);
               this->txtPhoneInput->Location = System::Drawing::Point(10, 130);
               this->txtPhoneInput->Width = 270;

               this->btnSave->Text = "Save";
               this->btnSave->Location = System::Drawing::Point(180, 170);
               this->btnSave->Click += gcnew System::EventHandler(this, &MyForm::btnSave_Click);

               this->btnCancelInput->Text = "Cancel";
               this->btnCancelInput->Location = System::Drawing::Point(100, 170);
               this->btnCancelInput->Click += gcnew System::EventHandler(this, &MyForm::btnCancelInput_Click);

               // --- ACTION PANEL ---
               this->pnlActions->Dock = System::Windows::Forms::DockStyle::Bottom;
               this->pnlActions->Height = 150;
               this->pnlActions->BackColor = System::Drawing::SystemColors::ControlLight;
               this->pnlActions->Visible = false;

               this->pnlActions->Controls->Add(this->lblSelectedName);
               this->pnlActions->Controls->Add(this->lblActionPhone);
               this->pnlActions->Controls->Add(this->btnActionEdit);
               this->pnlActions->Controls->Add(this->btnActionDelete);
               this->pnlActions->Controls->Add(this->btnActionClose);

               this->lblSelectedName->Text = "Name";
               this->lblSelectedName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
               this->lblSelectedName->Location = System::Drawing::Point(20, 15);
               this->lblSelectedName->AutoSize = true;

               this->lblActionPhone->Text = "Phone: ...";
               this->lblActionPhone->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular));
               this->lblActionPhone->ForeColor = System::Drawing::Color::DarkBlue;
               this->lblActionPhone->Location = System::Drawing::Point(20, 45);
               this->lblActionPhone->AutoSize = true;

               this->btnActionEdit->Text = "Edit";
               this->btnActionEdit->Location = System::Drawing::Point(20, 80);
               this->btnActionEdit->Size = System::Drawing::Size(100, 40);
               this->btnActionEdit->Click += gcnew System::EventHandler(this, &MyForm::btnActionEdit_Click);

               this->btnActionDelete->Text = "Delete";
               this->btnActionDelete->Location = System::Drawing::Point(140, 80);
               this->btnActionDelete->Size = System::Drawing::Size(100, 40);
               this->btnActionDelete->BackColor = System::Drawing::Color::MistyRose;
               this->btnActionDelete->Click += gcnew System::EventHandler(this, &MyForm::btnActionDelete_Click);

               this->btnActionClose->Text = "X";
               this->btnActionClose->Location = System::Drawing::Point(350, 10);
               this->btnActionClose->Size = System::Drawing::Size(30, 30);
               this->btnActionClose->Click += gcnew System::EventHandler(this, &MyForm::btnActionClose_Click);

               this->Controls->Add(this->pnlInput);
               this->Controls->Add(this->pnlActions);
               this->Controls->Add(this->listView1);
               this->Controls->Add(this->pnlSearch);
               this->Controls->Add(this->pnlHeader);

               this->pnlInput->BringToFront();
               this->pnlActions->BringToFront();
               this->pnlHeader->ResumeLayout(false);
               this->pnlHeader->PerformLayout();
               this->pnlSearch->ResumeLayout(false);
               this->pnlSearch->PerformLayout();
               this->pnlInput->ResumeLayout(false);
               this->pnlInput->PerformLayout();
               this->pnlActions->ResumeLayout(false);
               this->pnlActions->PerformLayout();
               this->ResumeLayout(false);
           }
#pragma endregion

           // ================= LOGIC =================

           void RefreshList(std::string filter) {
               listView1->Items->Clear();
               std::vector<ContactList::Node*> results = myList->searchContacts(filter);

               for (ContactList::Node* node : results) {
                   ListViewItem^ item = gcnew ListViewItem(marshal_as<String^>(node->name));
                   item->Tag = marshal_as<String^>(node->phone);
                   listView1->Items->Add(item);
               }
           }

           void RefreshList() {
               RefreshList("");
           }

    private: System::Void lblSearchIcon_Click(System::Object^ sender, System::EventArgs^ e) {
        std::string filter = marshal_as<std::string>(txtSearch->Text);
        RefreshList(filter);
    }

    private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
        txtNameInput->Text = "";
        txtPhoneInput->Text = "";
        lblInputTitle->Text = "Add Contact";
        pnlInput->Visible = true;
        pnlInput->BringToFront();
    }

    private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
        std::string n = marshal_as<std::string>(txtNameInput->Text);
        std::string p = marshal_as<std::string>(txtPhoneInput->Text);

        if (n == "") { MessageBox::Show("Name is required"); return; }

        if (lblInputTitle->Text == "Edit Contact") {
            myList->deleteContact(marshal_as<std::string>(lblSelectedName->Text));
        }

        myList->addContact(n, p);
        pnlInput->Visible = false;
        txtSearch->Text = "";
        RefreshList("");
        pnlActions->Visible = false;
    }

    private: System::Void btnCancelInput_Click(System::Object^ sender, System::EventArgs^ e) {
        pnlInput->Visible = false;
    }

    private: System::Void listView1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
        if (listView1->SelectedItems->Count > 0) {
            String^ name = listView1->SelectedItems[0]->Text;
            String^ phone = (String^)listView1->SelectedItems[0]->Tag;

            lblSelectedName->Text = name;
            lblActionPhone->Text = "Phone: " + phone;
            pnlActions->Visible = true;
        }
        else {
            pnlActions->Visible = false;
        }
    }

    private: System::Void btnActionClose_Click(System::Object^ sender, System::EventArgs^ e) {
        pnlActions->Visible = false;
    }

    private: System::Void btnActionDelete_Click(System::Object^ sender, System::EventArgs^ e) {
        std::string n = marshal_as<std::string>(lblSelectedName->Text);
        myList->deleteContact(n);
        pnlActions->Visible = false;
        RefreshList("");
    }

    private: System::Void btnActionEdit_Click(System::Object^ sender, System::EventArgs^ e) {
        lblInputTitle->Text = "Edit Contact";
        txtNameInput->Text = lblSelectedName->Text;
        if (listView1->SelectedItems->Count > 0)
            txtPhoneInput->Text = (String^)listView1->SelectedItems[0]->Tag;

        pnlInput->Visible = true;
        pnlInput->BringToFront();
    }
    };
}
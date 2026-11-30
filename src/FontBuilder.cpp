#include "FontBuilder.h"
#include <wx/combobox.h>

FontBuilderFrame::FontBuilderFrame() : wxFrame(NULL, wxID_ANY, "FontBuilder", wxDefaultPosition, wxSize(300, 500))
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxPanel* aRootPanel = new wxPanel(this);

	wxBoxSizer* aMainSizer;
	aMainSizer = new wxBoxSizer(wxVERTICAL);

	wxBoxSizer* aInfoSizer;
	aInfoSizer = new wxBoxSizer(wxHORIZONTAL);

	wxBoxSizer* aSizerLoader;
	aSizerLoader = new wxBoxSizer(wxHORIZONTAL);

	mCurrentLoaded = new wxStaticText(aRootPanel, wxID_ANY, _("Loaded Font: %s"), wxDefaultPosition, wxDefaultSize, 0);
	mCurrentLoaded->Wrap(-1);
	aSizerLoader->Add(mCurrentLoaded, 0, wxALL, 5);

	mLoadFont = new wxButton(aRootPanel, wxID_ANY, _("Load Font"), wxDefaultPosition, wxDefaultSize, 0);
	aSizerLoader->Add(mLoadFont, 0, wxALL, 5);


	aInfoSizer->Add(aSizerLoader, 0, 0, 5);

	wxBoxSizer* aSizerSize;
	aSizerSize = new wxBoxSizer(wxHORIZONTAL);

	mSizeLabel = new wxStaticText(aRootPanel, wxID_ANY, _("Size:"), wxDefaultPosition, wxSize(-1, -1), 0);
	mSizeLabel->Wrap(-1);
	mSizeLabel->SetFont(wxFont(8, wxFONTFAMILY_SWISS, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("Arial")));

	aSizerSize->Add(mSizeLabel, 0, wxALL, 5);

	mSizeSpinCtrl = new wxSpinCtrl(aRootPanel, wxID_ANY, wxT("8"), wxDefaultPosition, wxDefaultSize, wxSP_ARROW_KEYS, 1, 999, 8);
	mSizeSpinCtrl->SetFont(wxFont(8, wxFONTFAMILY_SWISS, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("Arial")));

	aSizerSize->Add(mSizeSpinCtrl, 0, wxALL, 5);


	aInfoSizer->Add(aSizerSize, 0, 0, 5);


	aMainSizer->Add(aInfoSizer, 1, 0, 5);

	wxBoxSizer* mSettingsSizer;
	mSettingsSizer = new wxBoxSizer(wxVERTICAL);

	mSettings = new wxStaticText(aRootPanel, wxID_ANY, _("Settings"), wxDefaultPosition, wxDefaultSize, 0);
	mSettings->Wrap(-1);
	mSettingsSizer->Add(mSettings, 0, wxALL, 5);


	aMainSizer->Add(mSettingsSizer, 1, wxEXPAND, 5);

	wxBoxSizer* mUnicodeSizer;
	mUnicodeSizer = new wxBoxSizer(wxVERTICAL);

	mUnicodeHeader = new wxStaticText(aRootPanel, wxID_ANY, _("Unicode Subsets"), wxDefaultPosition, wxDefaultSize, 0);
	mUnicodeHeader->Wrap(-1);
	mUnicodeSizer->Add(mUnicodeHeader, 0, wxALIGN_CENTER | wxALL, 5);


	aMainSizer->Add(mUnicodeSizer, 1, wxEXPAND, 5);

	wxBoxSizer* aBuildSizer;
	aBuildSizer = new wxBoxSizer(wxVERTICAL);

	mBuildFont = new wxButton(aRootPanel, wxID_ANY, _("Build Font"), wxDefaultPosition, wxDefaultSize, wxBU_BOTTOM);
	aBuildSizer->Add(mBuildFont, 0, wxEXPAND, 5);


	aMainSizer->Add(aBuildSizer, 0, wxALL | wxEXPAND, 5);


	aRootPanel->SetSizer(aMainSizer);
	this->Layout();

	this->Centre(wxBOTH);
}

FontBuilderFrame::~FontBuilderFrame()
{
}

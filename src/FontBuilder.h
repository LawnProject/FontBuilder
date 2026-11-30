#pragma once

#include <wx/spinctrl.h>
#include <wx/wx.h>

class FontBuilderFrame : public wxFrame
{
public:
	FontBuilderFrame();
	~FontBuilderFrame();

private:
	wxStaticText* mCurrentLoaded;
	wxButton* mLoadFont;
	wxStaticText* mSizeLabel;
	wxSpinCtrl* mSizeSpinCtrl;
	wxStaticText* mSettings;
	wxStaticText* mUnicodeHeader;
	wxButton* mBuildFont;

	//GUI Interaction
	void OnNewFile(wxCommandEvent& event);

};

class FontBuilderApp : public wxApp
{
public:
	virtual bool OnInit()
	{
		SetAppearance(Appearance::System);
		FontBuilderFrame* frame = new FontBuilderFrame();
		frame->Show(true);
		return true;
	}

private:

};

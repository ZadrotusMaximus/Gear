#include "MainPage.h"
#include "signInWindow.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^) {
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles();

	bool isAuthorized = false;

	if(isAuthorized){
		Gear::MainPage form;
		Application::Run(% form);
	}
	else {
		Gear::signInWindow form;
		Application::Run(% form);
	}

}

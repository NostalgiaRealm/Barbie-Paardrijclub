
/* ==== CWinApp::CloseAllDocuments @ 00423585 ==== 
 * signature: void __thiscall CloseAllDocuments(CWinApp * this, int param_1)
 * body: 00423585-0042359a
 * note: Library Function - Single Match  public: void __thiscall CWinApp::CloseAllDocuments(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinApp::CloseAllDocuments(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::CloseAllDocuments(CWinApp *this,int param_1)

{
  if (*(int **)(this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x80) + 0x2c))(param_1);
  }
  return;
}



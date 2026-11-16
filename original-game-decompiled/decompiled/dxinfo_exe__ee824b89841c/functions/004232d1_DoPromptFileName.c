
/* ==== CWinApp::DoPromptFileName @ 004232d1 ==== 
 * signature: int __thiscall DoPromptFileName(CWinApp * this, CString * param_1, uint param_2, ulong param_3, int param_4, CDocTemplate * param_5)
 * body: 004232d1-004232f1
 * note: Library Function - Single Match  public: int __thiscall CWinApp::DoPromptFileName(class CString &,unsigned int,unsigned long,int,class CDocTemplate *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWinApp::DoPromptFileName(class CString &,unsigned int,unsigned
   long,int,class CDocTemplate *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWinApp::DoPromptFileName
          (CWinApp *this,CString *param_1,uint param_2,ulong param_3,int param_4,
          CDocTemplate *param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x80) + 0x34))(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



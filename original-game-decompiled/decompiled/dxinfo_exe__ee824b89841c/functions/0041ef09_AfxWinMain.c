
/* ==== AfxWinMain @ 0041ef09 ==== 
 * signature: int __stdcall AfxWinMain(HINSTANCE__ * param_1, HINSTANCE__ * param_2, char * param_3, int param_4)
 * body: 0041ef09-0041ef6f
 * note: Library Function - Single Match  int __stdcall AfxWinMain(struct HINSTANCE__ *,struct HINSTANCE__ *,char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxWinMain(struct HINSTANCE__ *,struct HINSTANCE__ *,char *,int)
   
   Library: Visual Studio 1998 Release */

int AfxWinMain(HINSTANCE__ *param_1,HINSTANCE__ *param_2,char *param_3,int param_4)

{
  int *piVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  pAVar2 = AfxGetModuleState();
  piVar1 = *(int **)(pAVar2 + 4);
  iVar3 = AfxWinInit(param_1,param_2,param_3,param_4);
  if (iVar3 != 0) {
    iVar3 = *piVar1;
    iVar4 = (**(code **)(iVar3 + 0x8c))();
    if (iVar4 != 0) {
      iVar5 = (**(code **)(iVar3 + 0x58))();
      if (iVar5 == 0) {
        piVar1 = (int *)piVar1[7];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x60))();
        }
        iVar5 = (**(code **)(iVar3 + 0x70))();
      }
      else {
        iVar5 = (**(code **)(iVar3 + 0x5c))();
      }
    }
  }
  AfxWinTerm();
  return iVar5;
}



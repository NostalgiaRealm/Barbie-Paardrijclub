
/* ==== FUN_0042907f @ 0042907f ==== 
 * signature: undefined __thiscall FUN_0042907f(void * this, HDROP param_1)
 * body: 0042907f-004290f4
 */

void __thiscall FUN_0042907f(void *this,HDROP param_1)

{
  int *piVar1;
  HWND pHVar2;
  UINT UVar3;
  AFX_MODULE_STATE *pAVar4;
  UINT iFile;
  CHAR local_108 [260];
  
  iFile = 0;
  pHVar2 = SetActiveWindow(*(HWND *)((int)this + 0x1c));
  CWnd::FromHandle(pHVar2);
  UVar3 = DragQueryFileA(param_1,0xffffffff,(LPSTR)0x0,0);
  pAVar4 = AfxGetModuleState();
  piVar1 = *(int **)(pAVar4 + 4);
  if (UVar3 != 0) {
    do {
      DragQueryFileA(param_1,iFile,local_108,0x104);
      iFile = iFile + 1;
      (**(code **)(*piVar1 + 0x84))(local_108);
    } while (iFile < UVar3);
  }
  DragFinish(param_1);
  return;
}



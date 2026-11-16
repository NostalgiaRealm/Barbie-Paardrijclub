
/* ==== FUN_00422bd5 @ 00422bd5 ==== 
 * signature: int * __thiscall FUN_00422bd5(void * this, LPCSTR param_1)
 * body: 00422bd5-00422d3b
 */

int * __thiscall FUN_00422bd5(void *this,LPCSTR param_1)

{
  int *piVar1;
  uchar *puVar2;
  CWinThread *pCVar3;
  CWnd *pCVar4;
  int iVar5;
  CFrameWnd *pCVar6;
  AFX_MODULE_STATE *pAVar7;
  int iVar8;
  int *piVar9;
  char local_318 [260];
  uchar local_214 [260];
  char local_110 [260];
  undefined4 *local_c;
  int *local_8;
  
  local_c = *(undefined4 **)((int)this + 8);
  iVar8 = 0;
  piVar9 = (int *)0x0;
  local_8 = (int *)0x0;
  if (*param_1 == '\"') {
    param_1 = param_1 + 1;
  }
  lstrcpynA((LPSTR)local_214,param_1,0x104);
  puVar2 = __mbsrchr(local_214,0x22);
  if (puVar2 != (uchar *)0x0) {
    *puVar2 = '\0';
  }
  AfxFullPath(local_110,(char *)local_214);
  pCVar3 = AfxGetThread();
  pCVar4 = (CWnd *)0x0;
  if (pCVar3 != (CWinThread *)0x0) {
    pCVar3 = AfxGetThread();
    pCVar4 = (CWnd *)(**(code **)(*(int *)pCVar3 + 0x7c))();
  }
  iVar5 = AfxResolveShortcut(pCVar4,local_110,local_318,0x104);
  if (iVar5 != 0) {
    lstrcpyA(local_110,local_318);
  }
  do {
    if (local_c == (undefined4 *)0x0) break;
    piVar1 = (int *)local_c[2];
    local_c = (undefined4 *)*local_c;
    iVar5 = (**(code **)(*piVar1 + 0x70))(local_110,&local_8);
    if (iVar8 < iVar5) {
      iVar8 = iVar5;
      piVar9 = piVar1;
    }
  } while (iVar5 != 5);
  if (local_8 == (int *)0x0) {
    if (piVar9 == (int *)0x0) {
      AfxMessageBox(0xf101,0,0xffffffff);
      local_8 = (int *)0x0;
    }
    else {
      local_8 = (int *)(**(code **)(*piVar9 + 0x88))(local_110,1);
    }
  }
  else {
    local_c = (undefined4 *)(**(code **)(*local_8 + 0x68))();
    if (local_c != (undefined4 *)0x0) {
      pCVar4 = (CWnd *)(**(code **)(*local_8 + 0x6c))(&local_c);
      pCVar6 = CWnd::GetParentFrame(pCVar4);
      if (pCVar6 != (CFrameWnd *)0x0) {
        (**(code **)(*(int *)pCVar6 + 0xd4))(0xffffffff);
      }
      pAVar7 = AfxGetModuleState();
      if (pCVar6 != *(CFrameWnd **)(*(int *)(pAVar7 + 4) + 0x1c)) {
        (**(code **)(*(int *)*(CFrameWnd **)(*(int *)(pAVar7 + 4) + 0x1c) + 0xd4))(0xffffffff);
      }
    }
  }
  return local_8;
}



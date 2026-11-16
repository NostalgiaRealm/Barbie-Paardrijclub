
/* ==== FUN_2bf65f90 @ 2bf65f90 ==== 
 * signature: undefined __cdecl FUN_2bf65f90(int * param_1, HWND param_2)
 * body: 2bf65f90-2bf6607b
 */

void __cdecl FUN_2bf65f90(int *param_1,HWND param_2)

{
  uint uVar1;
  LPCSTR lpTemplateName;
  HINSTANCE hInstance;
  INT_PTR IVar2;
  HWND pHVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  UINT Msg;
  code *lpDialogFunc;
  int *dwInitParam;
  LPARAM lParam;
  uint local_70 [28];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79b00 + 1);
  }
  puVar7 = (uint *)(param_1 + 1);
  puVar5 = puVar7;
  puVar6 = local_70;
  for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if (param_1[0x1b] == 1) {
    uVar1 = *puVar7;
    param_1[0x4b] = uVar1 & 8;
    param_1[0x4c] = uVar1 & 4;
    *puVar7 = uVar1 & 0xfffffff3;
  }
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  lpDialogFunc = FUN_2bf63e70;
  lpTemplateName = (LPCSTR)((-(uint)((*puVar7 & 0x1800000) == 0) & 0x65) + 0x1005);
  pHVar3 = param_2;
  dwInitParam = param_1;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  IVar2 = DialogBoxParamA(hInstance,lpTemplateName,pHVar3,lpDialogFunc,(LPARAM)dwInitParam);
  if (IVar2 == 0) {
    puVar5 = local_70;
    for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    lParam = 0;
    Msg = 0x468;
    pHVar3 = GetParent(param_2);
    SendMessageA(pHVar3,Msg,(WPARAM)param_2,lParam);
  }
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  return;
}



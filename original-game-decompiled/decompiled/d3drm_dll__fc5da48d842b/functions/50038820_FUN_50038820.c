
/* ==== FUN_50038820 @ 50038820 ==== 
 * signature: HWND __cdecl FUN_50038820(int * param_1, int * param_2, int param_3)
 * body: 50038820-50038a43
 */

HWND __cdecl FUN_50038820(int *param_1,int *param_2,int param_3)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  pHVar1 = (HWND)FUN_50010e20((int *)&local_10,0x1c);
  if (pHVar1 != (HWND)0x0) {
    return pHVar1;
  }
  puVar4 = local_10;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  pHVar1 = FUN_50038ab0(param_2);
  if (pHVar1 != (HWND)0x0) {
    if (pHVar1 != (HWND)0x8876017c) {
      return pHVar1;
    }
    if (param_3 != 0) {
      return (HWND)0x8876017c;
    }
    pHVar1 = (HWND)FUN_50010e20((int *)&local_10,0x1c);
    if (pHVar1 != (HWND)0x0) {
      return pHVar1;
    }
    puVar4 = local_10;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    pHVar1 = FUN_50038ab0(param_2);
    if (pHVar1 != (HWND)0x0) {
      return pHVar1;
    }
  }
  pHVar1 = (HWND)FUN_50039c70(local_8,(int *)local_10[3],local_10[4]);
  if (pHVar1 != (HWND)0x0) {
    FUN_50038a50(0,(int)local_10);
    if ((pHVar1 != (HWND)0x8876017c) || (param_3 != 0)) {
      return pHVar1;
    }
    FUN_50010e20((int *)&local_10,0x1c);
    if (local_10 == (undefined4 *)0x0) {
      pHVar1 = (HWND)FUN_50013490();
      return pHVar1;
    }
    puVar4 = local_10;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    pHVar1 = FUN_50038ab0(param_2);
    if (pHVar1 != (HWND)0x0) {
      return pHVar1;
    }
    pHVar1 = (HWND)FUN_50039c70(local_8,(int *)local_10[3],local_10[4]);
    if (pHVar1 != (HWND)0x0) {
      FUN_50038a50(0,(int)local_10);
      return pHVar1;
    }
  }
  uVar2 = FUN_50013530(&local_4,local_c,&PTR_DAT_5004f838);
  if (uVar2 == 0) {
    FUN_50035e30(local_c,FUN_50038a50,local_10);
    FUN_500366e0(local_c,FUN_50039510,local_10);
    *param_1 = local_4;
    return (HWND)0x0;
  }
  FUN_50035f10(local_c);
  FUN_50038a50(0,(int)local_10);
  pHVar1 = (HWND)FUN_50013490();
  return pHVar1;
}



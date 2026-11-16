
/* ==== FUN_004a9ce0 @ 004a9ce0 ==== 
 * signature: undefined __fastcall FUN_004a9ce0(int * param_1)
 * body: 004a9ce0-004a9de3
 */

void __fastcall FUN_004a9ce0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_4;
  
  piVar1 = (int *)*param_1;
  local_4 = (int *)piVar1[2];
  piVar3 = local_4;
  if (param_1[1] == 0) {
    while (local_4 = piVar3, piVar3 != piVar1) {
      FUN_004a9b00((int *)&local_4);
      FUN_004abc60(param_1,piVar3);
      piVar3 = local_4;
    }
  }
  else {
    iVar2 = piVar1[1];
    if (piVar1[1] != DAT_00829498) {
      do {
        iVar5 = iVar2;
        FUN_004ac880(*(int *)(iVar5 + 0xc));
        *(int *)(iVar5 + 0xc) = DAT_008294a8;
        iVar2 = *(int *)(iVar5 + 8);
        DAT_008294a8 = iVar5;
      } while (*(int *)(iVar5 + 8) != DAT_00829498);
    }
    *(int *)(*param_1 + 8) = *param_1;
    *(int *)(*param_1 + 4) = DAT_00829498;
    *(int *)(*param_1 + 0xc) = *param_1;
    param_1[1] = 0;
  }
  iVar2 = *param_1;
  *(int *)(iVar2 + 0xc) = DAT_008294a8;
  iVar5 = DAT_00829498;
  DAT_008294ac = DAT_008294ac + -1;
  DAT_008294a8 = iVar2;
  if (DAT_008294ac == 0) {
    *(int *)(DAT_00829498 + 0xc) = iVar2;
    DAT_00829498 = 0;
    DAT_008294a8 = iVar5;
    puVar4 = DAT_0082949c;
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0082949c = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0082949c;
    }
    DAT_008294a8 = 0;
    DAT_008294a4 = 0;
    DAT_008294a0 = 0;
    DAT_0082949c = (undefined4 *)0x0;
  }
  return;
}




/* ==== FUN_004a9f00 @ 004a9f00 ==== 
 * signature: undefined __fastcall FUN_004a9f00(int * param_1)
 * body: 004a9f00-004aa008
 */

void __fastcall FUN_004a9f00(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar3 = *param_1;
  local_8 = *(int *)(iVar3 + 8);
  if (param_1[1] == 0) {
    while (local_8 != iVar3) {
      puVar2 = (undefined4 *)FUN_004aa010(&local_8,&local_4);
      FUN_004abc60(param_1,(int *)*puVar2);
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar3 + 4) != DAT_00829498) {
      do {
        iVar3 = iVar1;
        FUN_004ac880(*(int *)(iVar3 + 0xc));
        *(int *)(iVar3 + 0xc) = DAT_008294a8;
        iVar1 = *(int *)(iVar3 + 8);
        DAT_008294a8 = iVar3;
      } while (*(int *)(iVar3 + 8) != DAT_00829498);
    }
    *(int *)(*param_1 + 8) = *param_1;
    *(int *)(*param_1 + 4) = DAT_00829498;
    *(int *)(*param_1 + 0xc) = *param_1;
    param_1[1] = 0;
  }
  iVar3 = *param_1;
  *(int *)(iVar3 + 0xc) = DAT_008294a8;
  iVar1 = DAT_00829498;
  DAT_008294ac = DAT_008294ac + -1;
  DAT_008294a8 = iVar3;
  if (DAT_008294ac == 0) {
    *(int *)(DAT_00829498 + 0xc) = iVar3;
    DAT_00829498 = 0;
    DAT_008294a8 = iVar1;
    puVar2 = DAT_0082949c;
    while (puVar2 != (undefined4 *)0x0) {
      DAT_0082949c = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_0082949c;
    }
    DAT_008294a8 = 0;
    DAT_008294a4 = 0;
    DAT_008294a0 = 0;
    DAT_0082949c = (undefined4 *)0x0;
  }
  return;
}



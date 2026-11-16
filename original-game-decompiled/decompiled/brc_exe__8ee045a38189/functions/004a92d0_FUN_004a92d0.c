
/* ==== FUN_004a92d0 @ 004a92d0 ==== 
 * signature: undefined __fastcall FUN_004a92d0(int * param_1)
 * body: 004a92d0-004a93d8
 */

void __fastcall FUN_004a92d0(int *param_1)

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
      puVar2 = (undefined4 *)FUN_004a8f70(&local_8,&local_4);
      FUN_004ab750(param_1,(int *)*puVar2);
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar3 + 4) != DAT_00829494) {
      do {
        iVar3 = iVar1;
        FUN_004ac490(*(int *)(iVar3 + 0xc));
        *(int *)(iVar3 + 0xc) = DAT_00829490;
        iVar1 = *(int *)(iVar3 + 8);
        DAT_00829490 = iVar3;
      } while (*(int *)(iVar3 + 8) != DAT_00829494);
    }
    *(int *)(*param_1 + 8) = *param_1;
    *(int *)(*param_1 + 4) = DAT_00829494;
    *(int *)(*param_1 + 0xc) = *param_1;
    param_1[1] = 0;
  }
  iVar3 = *param_1;
  *(int *)(iVar3 + 0xc) = DAT_00829490;
  iVar1 = DAT_00829494;
  DAT_0082948c = DAT_0082948c + -1;
  DAT_00829490 = iVar3;
  if (DAT_0082948c == 0) {
    *(int *)(DAT_00829494 + 0xc) = iVar3;
    DAT_00829494 = 0;
    DAT_00829490 = iVar1;
    puVar2 = DAT_00829488;
    while (puVar2 != (undefined4 *)0x0) {
      DAT_00829488 = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_00829488;
    }
    DAT_00829490 = 0;
    DAT_00829484 = 0;
    DAT_00829480 = 0;
    DAT_00829488 = (undefined4 *)0x0;
  }
  return;
}



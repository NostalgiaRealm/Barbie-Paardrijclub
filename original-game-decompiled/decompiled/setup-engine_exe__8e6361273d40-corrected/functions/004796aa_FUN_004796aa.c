
/* ==== FUN_004796aa @ 004796aa ==== 
 * signature: undefined __register FUN_004796aa(int param_1, uint param_2, undefined4 * param_3, uint param_4, uint param_5)
 * body: 004796aa-004796ab
 */

void FUN_004796aa(int param_1,uint param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *(int *)(param_1 + 4);
  puStack_8 = param_3;
  if (*(int *)(iVar1 + 0x14) != 0) {
    uVar2 = FUN_0044594c(*(int *)(iVar1 + 4),param_5,param_4);
    FUN_004324d8(param_2,puStack_8,&iStack_c);
    (**(code **)(iVar1 + 0x14))(iStack_c,uVar2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00479716;
  pcStack_20 = (code *)0x47970e;
  FUN_00403484(&iStack_c);
  return;
}



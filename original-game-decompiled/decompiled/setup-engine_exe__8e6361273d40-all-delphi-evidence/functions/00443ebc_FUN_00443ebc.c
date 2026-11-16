
/* ==== FUN_00443ebc @ 00443ebc ==== 
 * signature: undefined __register FUN_00443ebc(int param_1, int param_2)
 * body: 00443ebc-00443f4e
 */

void FUN_00443ebc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  byte local_10c [256];
  int local_c;
  uint *local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = 0;
  pcStack_120 = thunk_FUN_004030e8;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  TObject_ClassName(param_2,local_10c);
  FUN_004035a4(&local_c,local_10c);
  FUN_00431380(local_c,(int *)&local_8);
  uVar3 = 0x443f12;
  iVar1 = FUN_004446c8(param_1,local_8);
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar2 = FUN_004439b8(0x4318d4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),param_2,0);
    FUN_00431134(*(int *)(param_1 + 4),uVar2);
  }
  *in_FS_OFFSET = uVar3;
  pcStack_120 = FUN_00443f56;
  uStack_124 = 0x443f4e;
  FUN_004034a4(&local_c,2);
  return;
}



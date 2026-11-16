
/* ==== FUN_0041646c @ 0041646c ==== 
 * signature: undefined __register FUN_0041646c(int * param_1, undefined4 param_2)
 * body: 0041646c-004164e4
 */

void FUN_0041646c(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 local_18 [16];
  int *local_8;
  
  pcStack_20 = (code *)0x416480;
  local_8 = param_1;
  bVar1 = FUN_0041884c((int)param_1);
  if (!bVar1) {
    return;
  }
  if ((short)local_8[0x33] != 0) {
    *(byte *)((int)local_8 + 0x36) = *(byte *)((int)local_8 + 0x36) | 0x10;
    FUN_004164ec();
    return;
  }
  pcStack_20 = (code *)0x4164a2;
  FUN_004164f4((int)local_8);
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x2c))(local_8,local_18);
  (**(code **)(*local_8 + 0x54))(local_8,param_2,local_18);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004164ec;
  *(byte *)((int)local_8 + 0x36) = *(byte *)((int)local_8 + 0x36) & 0xef;
  pcStack_24 = (code *)0x4164e4;
  FUN_004164fc((int)local_8);
  return;
}




/* ==== FUN_00454d92 @ 00454d92 ==== 
 * signature: undefined __register FUN_00454d92(uint param_1, int * param_2)
 * body: 00454d92-00454d93
 */

void FUN_00454d92(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403484(param_2);
  iVar1 = 5;
  do {
    FUN_00403594((int *)&puStack_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0047cf3c[param_1 & 0x1f]);
    FUN_00403884(puStack_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00454dff;
  pcStack_1c = (code *)0x454df7;
  FUN_00403484((int *)&puStack_8);
  return;
}



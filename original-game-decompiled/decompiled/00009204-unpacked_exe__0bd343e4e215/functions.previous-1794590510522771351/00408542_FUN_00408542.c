
/* ==== FUN_00408542 @ 00408542 ==== 
 * signature: undefined __register FUN_00408542(uint param_1, int * param_2)
 * body: 00408542-00408543
 */

void FUN_00408542(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403178(param_2);
  iVar1 = 5;
  do {
    FUN_00403288((int *)&puStack_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040d210[param_1 & 0x1f]);
    FUN_00403578(puStack_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004085af;
  pcStack_1c = (code *)0x4085a7;
  FUN_00403178((int *)&puStack_8);
  return;
}



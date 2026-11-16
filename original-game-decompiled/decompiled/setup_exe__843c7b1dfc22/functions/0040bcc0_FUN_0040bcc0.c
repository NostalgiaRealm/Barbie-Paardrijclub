
/* ==== FUN_0040bcc0 @ 0040bcc0 ==== 
 * signature: undefined __register FUN_0040bcc0(uint param_1, int * param_2)
 * body: 0040bcc0-0040bd23
 */

void FUN_0040bcc0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402de0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040317c(param_2);
  iVar1 = 5;
  do {
    FUN_0040328c((int *)&local_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[param_1 & 0x1f]);
    FUN_0040349c(local_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bd2b;
  pcStack_1c = (code *)0x40bd23;
  FUN_0040317c((int *)&local_8);
  return;
}



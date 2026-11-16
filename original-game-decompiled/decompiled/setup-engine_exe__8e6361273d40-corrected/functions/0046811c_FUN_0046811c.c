
/* ==== FUN_0046811c @ 0046811c ==== 
 * signature: undefined __register FUN_0046811c(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046811c-00468241
 */

void FUN_0046811c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  LPCSTR local_110;
  char local_10c [260];
  undefined4 *local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  local_110 = (LPCSTR)0x0;
  local_8 = (undefined4 *)0x0;
  pcStack_124 = thunk_FUN_004030e8;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((&DAT_0047f1d4)[(uint)*(byte *)(param_4 + -1) + (param_1 & 0xff) * 0xb] == '\0') {
    iVar3 = (*DAT_0047f1f4)();
    bVar2 = FUN_00406640(iVar3);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_004035e0((int *)&local_110,local_10c,0x104);
      FUN_0042d5b8(local_110,(int *)&local_8);
    }
    FUN_004034d4((int *)(&DAT_0047f17c + (uint)*(byte *)(param_4 + -1) * 4 + (param_1 & 0xff) * 0x2c
                        ),local_8);
    pcVar1 = pcStack_120;
    if ((*(char *)(param_4 + -2) == '\0') || (local_8 != (undefined4 *)0x0)) {
      (&DAT_0047f1d4)[(uint)*(byte *)(param_4 + -1) + (param_1 & 0xff) * 0xb] = 1;
    }
  }
  pcStack_120 = pcVar1;
  FUN_00403518(*(int **)(param_4 + 8),
               *(int *)(&DAT_0047f17c + (uint)*(byte *)(param_4 + -1) * 4 + (param_1 & 0xff) * 0x2c)
              );
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_00468249;
  pcStack_124 = (code *)0x468239;
  FUN_00403484((int *)&local_110);
  pcStack_124 = (code *)0x468241;
  FUN_00403484((int *)&local_8);
  return;
}



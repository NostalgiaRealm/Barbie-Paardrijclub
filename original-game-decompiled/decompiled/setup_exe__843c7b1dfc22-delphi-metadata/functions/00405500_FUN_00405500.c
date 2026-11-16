
/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined __register FUN_00405500(void)
 * body: 00405500-00405635
 */

void FUN_00405500(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 *local_10;
  LCID local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = GetSystemDefaultLCID();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040f4bc;
  piVar3 = (int *)&DAT_0040f4ec;
  do {
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffbf,&local_14);
    FUN_0040548c(local_c,iVar1 + 0x43,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffcf,&local_14);
    FUN_0040548c(local_c,iVar1 + 0x37,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040f51c;
  piVar3 = (int *)&DAT_0040f538;
  do {
    local_8 = (iVar1 + 5) % 7;
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffdf,&local_14);
    FUN_0040548c(local_c,local_8 + 0x31,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffe6,&local_14);
    FUN_0040548c(local_c,local_8 + 0x2a,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040563d;
  pcStack_28 = (code *)0x405635;
  FUN_0040319c(&local_14,2);
  return;
}



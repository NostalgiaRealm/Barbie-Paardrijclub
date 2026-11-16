
/* ==== FUN_0040d1b2 @ 0040d1b2 ==== 
 * signature: undefined __register FUN_0040d1b2(int * param_1, int * param_2, int param_3)
 * body: 0040d1b2-0040d1b3
 */

void FUN_0040d1b2(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_14;
  
  if (param_3 == 0) {
    pcStack_28 = (code *)0x40d1d3;
    FUN_0040d104(param_2,0);
    pcStack_28 = (code *)0x40d1db;
    param_3 = FUN_0040d110(param_2);
  }
  iStack_14 = param_3;
  if (0xf000 < param_3) {
    iStack_14 = 0xf000;
  }
  pcStack_28 = (code *)0x40d1fc;
  iVar1 = FUN_00402650(iStack_14);
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  for (; param_3 != 0; param_3 = param_3 - iVar2) {
    iVar2 = param_3;
    if (iStack_14 < param_3) {
      iVar2 = iStack_14;
    }
    FUN_0040d144(param_2,iVar1,iVar2);
    FUN_0040d17c(param_1,iVar1,iVar2);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040d25e;
  pcStack_2c = (code *)0x40d256;
  FUN_00402668(iVar1);
  return;
}



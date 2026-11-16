
/* ==== FUN_004024d0 @ 004024d0 ==== 
 * signature: undefined4 __register FUN_004024d0(undefined4 * param_1, uint param_2)
 * body: 004024d0-00402581
 */

undefined4 FUN_004024d0(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0040f415 == '\0') && (cVar1 = FUN_00401918(), cVar1 == '\0')) {
    uVar2 = FUN_00402589();
    return uVar2;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040f032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  uVar2 = FUN_00402300((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401fd4(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402690(param_1,puVar3,uVar4);
      FUN_0040215c((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040f032 != '\0') {
    uStack_20 = 0x402581;
    ImportThunk_0040127c((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return uVar2;
}



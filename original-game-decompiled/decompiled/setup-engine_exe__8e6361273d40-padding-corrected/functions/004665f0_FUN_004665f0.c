
/* ==== FUN_004665f0 @ 004665f0 ==== 
 * signature: undefined4 __register FUN_004665f0(int * param_1, int * param_2, int param_3)
 * body: 004665f0-00466630
 */

undefined4 FUN_004665f0(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((DAT_0047f080 != '\0') && ((*(byte *)(param_3 + 0x49) & 0x10) != 0)) {
    return 0;
  }
  if ((DAT_0047f080 == '\0') && ((*(byte *)(param_3 + 0x49) & 0x20) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00466340(param_1,param_2,*(undefined **)(param_3 + 0x18),*(byte **)(param_3 + 0x24),
                         *(undefined **)(param_3 + 0x20),*(undefined **)(param_3 + 0x1c));
  }
  return uVar1;
}



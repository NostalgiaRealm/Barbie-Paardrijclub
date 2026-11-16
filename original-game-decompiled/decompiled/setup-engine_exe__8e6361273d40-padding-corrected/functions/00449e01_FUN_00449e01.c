
/* ==== FUN_00449e01 @ 00449e01 ==== 
 * signature: undefined __register FUN_00449e01(int param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 00449e01-00449e72
 */

void FUN_00449e01(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = DAT_0047e624;
  *(undefined4 *)(DAT_0047e624 + 0xc4) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(iVar1 + 200) = *(undefined4 *)(param_1 + 0x184);
  if (param_1 == *param_4) {
    FUN_004034d4(param_2,*(undefined4 **)(param_1 + 0x17c));
    FUN_00403484((int *)(param_1 + 0x17c));
  }
  else if (*(short *)(param_1 + 0x182) != 0) {
    (**(code **)(param_1 + 0x180))(*(undefined4 *)(param_1 + 0x184),param_2,param_3,param_4);
  }
  return;
}



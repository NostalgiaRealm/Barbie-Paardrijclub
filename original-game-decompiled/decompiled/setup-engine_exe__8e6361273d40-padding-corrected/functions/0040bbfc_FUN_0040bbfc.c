
/* ==== FUN_0040bbfc @ 0040bbfc ==== 
 * signature: undefined __register FUN_0040bbfc(int param_1, uint param_2, char param_3)
 * body: 0040bbfc-0040bc26
 */

void FUN_0040bbfc(int param_1,uint param_2,char param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 4) <= param_2) {
    if ((int)param_2 < 0) {
      uVar2 = FUN_00409338(0x40a910,CONCAT31((int3)(param_2 >> 8),1),0xf0b8);
      FUN_004031a0(uVar2);
      return;
    }
    FUN_0040bb58(param_1,param_2 + 1);
  }
  if (param_3 != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (param_2 & 7);
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (param_2 & 7));
  return;
}



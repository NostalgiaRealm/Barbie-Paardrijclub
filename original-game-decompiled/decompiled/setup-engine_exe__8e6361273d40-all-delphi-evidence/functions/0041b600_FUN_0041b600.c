
/* ==== FUN_0041b600 @ 0041b600 ==== 
 * signature: uint __register FUN_0041b600(int * param_1, byte param_2)
 * body: 0041b600-0041b67e
 */

uint FUN_0041b600(int *param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  byte bVar5;
  
  bVar5 = ~*(byte *)(param_1 + 2) & param_2;
  uVar2 = (uint)param_1 & 0xffffff00;
  if (bVar5 != 0) {
    if ((bVar5 & 1) != 0) {
      uVar2 = (**(code **)(*param_1 + 0x14))();
      if (param_1[1] == 0) {
        uVar3 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf023);
        uVar2 = FUN_004031a0(uVar3);
      }
    }
    if ((bVar5 & 2) != 0) {
      uVar2 = FUN_0041b6ac((int)param_1);
    }
    if ((bVar5 & 4) != 0) {
      FUN_0041b6d8((int)param_1);
      iVar4 = TPen_get_Style(param_1[4]);
      bVar1 = (byte)(iVar4 + -1);
      uVar2 = CONCAT31((int3)((uint)(iVar4 + -1) >> 8),bVar1 - 4);
      if (bVar1 < 4) {
        bVar5 = bVar5 | 8;
      }
    }
    if ((bVar5 & 8) != 0) {
      uVar2 = FUN_0041b708((int)param_1);
    }
    *(byte *)(param_1 + 2) = bVar5 | *(byte *)(param_1 + 2);
  }
  return uVar2;
}



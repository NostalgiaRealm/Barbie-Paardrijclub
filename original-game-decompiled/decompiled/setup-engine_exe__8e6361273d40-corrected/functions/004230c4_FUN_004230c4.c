
/* ==== FUN_004230c4 @ 004230c4 ==== 
 * signature: uint __register FUN_004230c4(int param_1, undefined4 param_2, uint param_3)
 * body: 004230c4-00423123
 */

uint FUN_004230c4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar3;
  int iVar4;
  uint local_10;
  
  uVar1 = param_1;
  local_10 = param_3;
  if (*(char *)(param_1 + 0x116) == '\x02') {
    local_10 = param_3 & 0xffffff00;
    uVar1 = FUN_00421400(param_1);
    if (-1 < (int)(uVar1 - 1)) {
      iVar4 = 0;
      uVar3 = uVar1;
      do {
        iVar2 = FUN_0042144c(param_1,iVar4);
        uVar1 = FUN_004230c4(iVar2,extraout_EDX,extraout_ECX);
        if ((char)uVar1 == '\0') goto LAB_0042311c;
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(short *)(param_1 + 0x16e) != 0) {
    uVar1 = (**(code **)(param_1 + 0x16c))(*(undefined4 *)(param_1 + 0x170),param_1,&local_10);
  }
LAB_0042311c:
  return CONCAT31((int3)(uVar1 >> 8),(undefined1)local_10);
}



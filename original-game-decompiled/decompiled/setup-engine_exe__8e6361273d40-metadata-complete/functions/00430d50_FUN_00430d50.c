
/* ==== FUN_00430d50 @ 00430d50 ==== 
 * signature: undefined __register FUN_00430d50(uint * param_1, uint param_2)
 * body: 00430d50-00430d7d
 */

void FUN_00430d50(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar1 = param_1[1];
  bVar3 = (byte)param_2;
  if (param_2 < 0x20) {
    uVar2 = *param_1 >> (bVar3 & 0x1f) | uVar1 << 0x20 - (bVar3 & 0x1f);
    uVar4 = uVar1 >> (bVar3 & 0x1f);
  }
  else if (param_2 < 0x40) {
    uVar4 = 0;
    uVar2 = uVar1 >> (bVar3 & 0x1f);
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
  }
  *param_1 = uVar2;
  param_1[1] = uVar4;
  return;
}



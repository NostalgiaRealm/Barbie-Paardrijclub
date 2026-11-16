
/* ==== FUN_004028c0 @ 004028c0 ==== 
 * signature: undefined __register FUN_004028c0(byte * param_1, byte * param_2)
 * body: 004028c0-004028db
 */

void FUN_004028c0(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2 + 1 & 3;
  uVar2 = *param_2 + 1 >> 2;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



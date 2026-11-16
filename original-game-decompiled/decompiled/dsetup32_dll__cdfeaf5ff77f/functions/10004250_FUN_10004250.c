
/* ==== FUN_10004250 @ 10004250 ==== 
 * signature: undefined __cdecl FUN_10004250(uint * param_1, int param_2, uint param_3)
 * body: 10004250-1000429c
 */

void __cdecl FUN_10004250(uint *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      pbVar1 = (byte *)(param_2 + 3 + uVar3);
      pbVar2 = (byte *)(param_2 + 1 + uVar3);
      uVar3 = uVar3 + 4;
      *param_1 = ((uint)*pbVar1 << 0x10 | (uint)*pbVar2) << 8 |
                 (uint)*(byte *)(param_2 + -2 + uVar3) << 0x10 |
                 (uint)*(byte *)(param_2 + -4 + uVar3);
      param_1 = param_1 + 1;
    } while (uVar3 < param_3);
  }
  return;
}



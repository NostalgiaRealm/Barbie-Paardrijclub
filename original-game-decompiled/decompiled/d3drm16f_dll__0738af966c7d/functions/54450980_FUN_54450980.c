
/* ==== FUN_54450980 @ 54450980 ==== 
 * signature: undefined __cdecl FUN_54450980(uint param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 54450980-544509e3
 */

void __cdecl FUN_54450980(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = DAT_5449cd44 >> 0x19;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (DAT_5449cd58 < iVar2) {
    iVar2 = DAT_5449cd58;
  }
  DAT_5449cd48 = (&DAT_5449cd10)[iVar2];
  bVar1 = (byte)iVar2;
  (*DAT_5449cd4c)((int)((int)(param_2 & param_4) >> (bVar1 & 0x1f) & param_4) >> (bVar1 & 0x1f) |
                  (int)(param_1 & param_3) >> (bVar1 & 0x1f) & param_3,0,0xffffffff,0xffffffff,
                  param_5);
  return;
}



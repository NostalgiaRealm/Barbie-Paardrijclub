
/* ==== FUN_5444abb0 @ 5444abb0 ==== 
 * signature: undefined __cdecl FUN_5444abb0(uint param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 5444abb0-5444ac13
 */

void __cdecl FUN_5444abb0(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = DAT_5449bce4 >> 0x19;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (DAT_5449bcf8 < iVar2) {
    iVar2 = DAT_5449bcf8;
  }
  DAT_5449bce8 = (&DAT_5449bcb0)[iVar2];
  bVar1 = (byte)iVar2;
  (*DAT_5449bcec)((int)((int)(param_2 & param_4) >> (bVar1 & 0x1f) & param_4) >> (bVar1 & 0x1f) |
                  (int)(param_1 & param_3) >> (bVar1 & 0x1f) & param_3,0,0xffffffff,0xffffffff,
                  param_5);
  return;
}




/* ==== FUN_54450950 @ 54450950 ==== 
 * signature: undefined __cdecl FUN_54450950(uint param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 54450950-544509b3
 */

void __cdecl FUN_54450950(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = DAT_5449bd44 >> 0x19;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (DAT_5449bd58 < iVar2) {
    iVar2 = DAT_5449bd58;
  }
  DAT_5449bd48 = (&DAT_5449bd10)[iVar2];
  bVar1 = (byte)iVar2;
  (*DAT_5449bd4c)((int)((int)(param_2 & param_4) >> (bVar1 & 0x1f) & param_4) >> (bVar1 & 0x1f) |
                  (int)(param_1 & param_3) >> (bVar1 & 0x1f) & param_3,0,0xffffffff,0xffffffff,
                  param_5);
  return;
}



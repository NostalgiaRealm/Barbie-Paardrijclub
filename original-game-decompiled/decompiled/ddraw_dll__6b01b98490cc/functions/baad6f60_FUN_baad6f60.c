
/* ==== FUN_baad6f60 @ baad6f60 ==== 
 * signature: undefined __cdecl FUN_baad6f60(byte * param_1, int param_2, byte * param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: baad6f60-baad6ffe
 */

void __cdecl
FUN_baad6f60(byte *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
            uint param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = param_3 + param_6 * param_4;
  if (pbVar1 != param_3) {
    do {
      pbVar2 = param_1;
      for (pbVar3 = param_3; param_3 + param_5 * 3 != pbVar3; pbVar3 = pbVar3 + 3) {
        if ((DAT_baada374 &
            (((uint)pbVar2[2] << 0x10 | (uint)pbVar2[1] << 8 | (uint)*pbVar2) ^ param_7)) != 0) {
          *pbVar3 = *pbVar2;
          pbVar3[1] = pbVar2[1];
          pbVar3[2] = pbVar2[2];
        }
        pbVar2 = pbVar2 + 3;
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    } while (pbVar1 != param_3);
  }
  return;
}



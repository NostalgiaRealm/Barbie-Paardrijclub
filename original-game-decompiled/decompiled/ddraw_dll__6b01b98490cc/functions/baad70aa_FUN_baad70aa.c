
/* ==== FUN_baad70aa @ baad70aa ==== 
 * signature: undefined __cdecl FUN_baad70aa(undefined4 param_1, byte * param_2, int param_3, byte * param_4, int param_5, int param_6, undefined4 param_7, uint param_8)
 * body: baad70aa-baad7133
 */

void __cdecl
FUN_baad70aa(undefined4 param_1,byte *param_2,int param_3,byte *param_4,int param_5,int param_6,
            undefined4 param_7,uint param_8)

{
  int in_EAX;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    do {
      iVar1 = param_6;
      pbVar2 = param_2;
      pbVar3 = param_4;
      if (0 < param_6) {
        do {
          if ((DAT_baada374 &
              (((uint)pbVar2[2] << 0x10 | (uint)pbVar2[1] << 8 | (uint)*pbVar2) ^ param_8)) != 0) {
            *pbVar3 = *pbVar2;
            pbVar3[1] = pbVar2[1];
            pbVar3[2] = pbVar2[2];
          }
          pbVar3 = pbVar3 + -3;
          pbVar2 = pbVar2 + -3;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_2 = param_2 + param_3;
      param_4 = param_4 + param_5;
      in_EAX = in_EAX + -1;
    } while (in_EAX != 0);
  }
  return;
}



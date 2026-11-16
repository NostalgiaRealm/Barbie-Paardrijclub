
/* ==== FUN_baad7000 @ baad7000 ==== 
 * signature: undefined __stdcall FUN_baad7000(byte * param_1, int param_2, byte * param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: baad7000-baad7009
 */

void FUN_baad7000(byte *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iStack_4;
  
  if (0 < param_6) {
    iStack_4 = param_6;
    do {
      iVar1 = param_5;
      pbVar2 = param_1;
      pbVar3 = param_3;
      if (0 < param_5) {
        do {
          if ((DAT_baada374 &
              (((uint)pbVar2[2] << 0x10 | (uint)pbVar2[1] << 8 | (uint)*pbVar2) ^ param_7)) != 0) {
            *pbVar3 = *pbVar2;
            pbVar3[1] = pbVar2[1];
            pbVar3[2] = pbVar2[2];
          }
          pbVar3 = pbVar3 + 3;
          pbVar2 = pbVar2 + 3;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + -param_2;
      param_3 = param_3 + -param_4;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  return;
}



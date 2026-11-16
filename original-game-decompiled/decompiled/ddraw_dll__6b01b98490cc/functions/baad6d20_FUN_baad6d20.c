
/* ==== FUN_baad6d20 @ baad6d20 ==== 
 * signature: undefined __cdecl FUN_baad6d20(byte * param_1, int param_2, int param_3, byte * param_4, int param_5, int param_6, int param_7, uint param_8)
 * body: baad6d20-baad6dff
 */

void __cdecl
FUN_baad6d20(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,int param_7
            ,uint param_8)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  if (param_3 < param_7) {
    local_8 = 0;
  }
  else {
    local_8 = (param_3 / param_7) * param_2;
    param_3 = param_3 % param_7;
  }
  if (0 < param_7) {
    local_4 = param_7;
    do {
      pbVar1 = param_1;
      pbVar3 = param_4;
      iVar4 = param_6;
      if (0 < param_6) {
        do {
          if ((DAT_baada374 &
              (((uint)pbVar1[2] << 0x10 | (uint)pbVar1[1] << 8 | (uint)*pbVar1) ^ param_8)) != 0) {
            *pbVar3 = *pbVar1;
            pbVar3[1] = pbVar1[1];
            pbVar3[2] = pbVar1[2];
          }
          iVar4 = iVar4 + -1;
          pbVar1 = pbVar1 + 3;
          pbVar3 = pbVar3 + 3;
        } while (iVar4 != 0);
      }
      param_1 = param_1 + local_8;
      iVar2 = iVar2 + param_3;
      param_4 = param_4 + param_5;
      if (param_7 <= iVar2) {
        iVar2 = iVar2 - param_7;
        param_1 = param_1 + param_2;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



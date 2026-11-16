
/* ==== FUN_0049ae40 @ 0049ae40 ==== 
 * signature: undefined __cdecl FUN_0049ae40(byte * param_1, byte * param_2, int param_3, uint param_4, int param_5, int param_6, uint param_7, int param_8)
 * body: 0049ae40-0049af5d
 */

void __cdecl
FUN_0049ae40(byte *param_1,byte *param_2,int param_3,uint param_4,int param_5,int param_6,
            uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_8;
  
  if (param_3 != 0) {
    local_8 = param_3;
    uVar1 = param_4 >> 2;
    do {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (*(int *)param_1 != param_8) {
          uVar3 = param_7 & 0xffff;
          uVar2 = 0xf - param_7 & 0xffff;
          *param_2 = (byte)((*param_2 * uVar3 + *param_1 * uVar2) / 0xf);
          param_2[1] = (byte)((param_1[1] * uVar2 + param_2[1] * uVar3) / 0xf);
          param_2[2] = (byte)((param_1[2] * uVar2 + param_2[2] * uVar3) / 0xf);
        }
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
      }
      param_1 = param_1 + param_5;
      param_2 = param_2 + param_6;
      local_8 = local_8 + -1;
      uVar1 = param_4 >> 2;
    } while (local_8 != 0);
  }
  return;
}



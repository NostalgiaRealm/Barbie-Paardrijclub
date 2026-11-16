
/* ==== FUN_0049c9c0 @ 0049c9c0 ==== 
 * signature: undefined __cdecl FUN_0049c9c0(short * param_1, short * param_2, uint * param_3, int param_4, int param_5, short param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 0049c9c0-0049cab4
 */

void __cdecl
FUN_0049c9c0(short *param_1,short *param_2,uint *param_3,int param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  short sVar2;
  uint *puVar3;
  int local_4;
  
  if (param_4 != 0) {
    local_4 = param_4;
    do {
      uVar1 = *param_3;
      uVar1 = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 >> 0x10 | uVar1 & 0xff0000) >> 8;
      if (param_5 != 0) {
        param_4 = param_5;
        puVar3 = param_3;
        sVar2 = param_6;
        do {
          if (((uVar1 & 1 << ((byte)sVar2 & 0x1f)) != 0) && (*param_1 != param_10)) {
            *param_2 = *param_1;
          }
          if (sVar2 == 0) {
            uVar1 = puVar3[1];
            puVar3 = puVar3 + 1;
            sVar2 = 0x1f;
            uVar1 = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 >> 0x10 | uVar1 & 0xff0000) >> 8;
          }
          else {
            sVar2 = sVar2 + -1;
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      param_2 = (short *)((int)param_2 + param_8);
      param_1 = (short *)((int)param_1 + param_7);
      param_3 = (uint *)((int)param_3 + param_9);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



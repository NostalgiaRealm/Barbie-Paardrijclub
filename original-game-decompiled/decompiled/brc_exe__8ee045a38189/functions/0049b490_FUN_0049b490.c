
/* ==== FUN_0049b490 @ 0049b490 ==== 
 * signature: undefined __cdecl FUN_0049b490(byte * param_1, uint * param_2, uint * param_3, int param_4, int param_5, short param_6, int param_7, int param_8, int param_9, uint param_10, int param_11)
 * body: 0049b490-0049b65a
 */

void __cdecl
FUN_0049b490(byte *param_1,uint *param_2,uint *param_3,int param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,uint param_10,int param_11)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int local_c;
  int local_8;
  
  _param_6 = (uint)(ushort)param_6;
  if (param_4 != 0) {
    local_8 = param_4;
    puVar4 = param_2;
    do {
      param_4 = _param_6;
      param_2 = param_3;
      uVar3 = *param_3;
      uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
      if (param_5 != 0) {
        local_c = param_5;
        do {
          if (((uVar3 & 1 << ((byte)param_4 & 0x1f)) != 0) && (*(int *)param_1 != param_11)) {
            uVar2 = param_10 & 0xffff;
            uVar1 = 0xf - param_10 & 0xffff;
            *(byte *)puVar4 = (byte)(((byte)*puVar4 * uVar2 + *param_1 * uVar1) / 0xf);
            *(byte *)((int)puVar4 + 1) =
                 (byte)((param_1[1] * uVar1 + *(byte *)((int)puVar4 + 1) * uVar2) / 0xf);
            *(byte *)((int)puVar4 + 2) =
                 (byte)((param_1[2] * uVar1 + *(byte *)((int)puVar4 + 2) * uVar2) / 0xf);
          }
          puVar4 = puVar4 + 1;
          param_1 = param_1 + 4;
          if ((short)param_4 == 0) {
            param_4 = 0x1f;
            param_2 = param_2 + 1;
            uVar3 = *param_2;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
          }
          else {
            param_4 = param_4 + -1;
          }
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      param_1 = param_1 + param_7;
      puVar4 = (uint *)((int)puVar4 + param_8);
      param_3 = (uint *)((int)param_3 + param_9);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



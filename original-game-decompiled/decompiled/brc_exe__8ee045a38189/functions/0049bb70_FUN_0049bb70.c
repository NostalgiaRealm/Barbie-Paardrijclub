
/* ==== FUN_0049bb70 @ 0049bb70 ==== 
 * signature: undefined __cdecl FUN_0049bb70(byte * param_1, uint * param_2, uint * param_3, int param_4, int param_5, short param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 0049bb70-0049bd26
 */

void __cdecl
FUN_0049bb70(byte *param_1,uint *param_2,uint *param_3,int param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int local_8;
  int local_4;
  
  _param_6 = (uint)(ushort)param_6;
  if (param_4 != 0) {
    local_4 = param_4;
    puVar4 = param_2;
    do {
      param_4 = _param_6;
      param_2 = param_3;
      uVar2 = *param_3;
      uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      if (param_5 != 0) {
        local_8 = param_5;
        do {
          if (*(int *)param_1 != param_10) {
            uVar1 = uVar2 >> ((byte)param_4 & 0x1f) & 0xf;
            uVar3 = 0xf - uVar1 & 0xffff;
            *(byte *)puVar4 = (byte)((*param_1 * uVar3 + (byte)*puVar4 * uVar1) / 0xf);
            *(byte *)((int)puVar4 + 1) =
                 (byte)((param_1[1] * uVar3 + *(byte *)((int)puVar4 + 1) * uVar1) / 0xf);
            *(byte *)((int)puVar4 + 2) =
                 (byte)((param_1[2] * uVar3 + *(byte *)((int)puVar4 + 2) * uVar1) / 0xf);
          }
          param_1 = param_1 + 4;
          puVar4 = puVar4 + 1;
          if ((short)param_4 == 0) {
            param_4 = 0x1c;
            param_2 = param_2 + 1;
            uVar2 = *param_2;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            param_4 = param_4 + -4;
          }
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      param_1 = param_1 + param_7;
      puVar4 = (uint *)((int)puVar4 + param_8);
      param_3 = (uint *)((int)param_3 + param_9);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



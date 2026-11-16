
/* ==== FUN_baad4ac0 @ baad4ac0 ==== 
 * signature: undefined4 __cdecl FUN_baad4ac0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: baad4ac0-baad4bc3
 */

undefined4 __cdecl
FUN_baad4ac0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined1 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int local_8;
  
  uVar3 = (undefined1)(param_7 >> 8);
  uVar1 = (undefined1)(param_7 >> 0x10);
  uVar6 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
  puVar5 = (uint *)(param_2 + uVar6 * param_4 + param_3 * 3);
  if (0 < param_6) {
    local_8 = param_6;
    do {
      puVar4 = (uint *)(param_5 * 3 + (int)puVar5);
      for (puVar2 = puVar5; (((uint)puVar2 & 3) != 0 && (puVar2 < puVar4));
          puVar2 = (uint *)((int)puVar2 + 3)) {
        *(char *)puVar2 = (char)param_7;
        *(undefined1 *)((int)puVar2 + 1) = uVar3;
        *(undefined1 *)((int)puVar2 + 2) = uVar1;
      }
      for (; puVar2 <= (uint *)((uint)(puVar4 + -3) & 0xfffffffc); puVar2 = puVar2 + 3) {
        *puVar2 = param_7 << 0x18 | param_7;
        puVar2[1] = param_7 << 0x10 | param_7 >> 8;
        puVar2[2] = param_7 << 8 | param_7 >> 0x10;
      }
      for (; puVar2 < puVar4; puVar2 = (uint *)((int)puVar2 + 3)) {
        *(char *)puVar2 = (char)param_7;
        *(undefined1 *)((int)puVar2 + 1) = uVar3;
        *(undefined1 *)((int)puVar2 + 2) = uVar1;
      }
      puVar5 = (uint *)((int)puVar5 + uVar6);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}



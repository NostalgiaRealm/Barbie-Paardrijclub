
/* ==== FUN_20021670 @ 20021670 ==== 
 * signature: undefined4 __fastcall FUN_20021670(int param_1, int param_2)
 * body: 20021670-200216ed
 */

undefined4 __fastcall FUN_20021670(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x1a8);
  if (0x7f < uVar4) {
    return 10;
  }
  uVar3 = 0;
  if (uVar4 != 0) {
    puVar2 = (ushort *)(param_1 + 0x1aa);
    do {
      if (*puVar2 == (ushort)*(byte *)(param_2 + 0x1a)) {
        return 0xc;
      }
      puVar2 = puVar2 + 3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  iVar1 = param_1 + uVar4 * 6;
  *(int *)(iVar1 + 0x1ac) = *(int *)(param_1 + 0x84bc) - *(int *)(param_1 + 0x84b8);
  *(ushort *)(iVar1 + 0x1aa) = (ushort)*(byte *)(param_2 + 0x1a);
  *(short *)(param_1 + 0x1a8) = *(short *)(param_1 + 0x1a8) + 1;
  return 0;
}



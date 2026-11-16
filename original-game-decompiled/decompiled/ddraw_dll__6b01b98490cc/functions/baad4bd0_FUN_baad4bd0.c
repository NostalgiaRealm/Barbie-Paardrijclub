
/* ==== FUN_baad4bd0 @ baad4bd0 ==== 
 * signature: undefined4 __cdecl FUN_baad4bd0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7)
 * body: baad4bd0-baad4c2d
 */

undefined4 __cdecl
FUN_baad4bd0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f >> 5;
  puVar2 = (undefined4 *)(param_2 + (uVar3 * param_4 + param_3) * 4);
  if (0 < param_6) {
    do {
      if (puVar2 < puVar2 + param_5) {
        puVar4 = puVar2;
        for (uVar1 = (uint)((int)(puVar2 + param_5) + (3 - (int)puVar2)) >> 2; uVar1 != 0;
            uVar1 = uVar1 - 1) {
          *puVar4 = param_7;
          puVar4 = puVar4 + 1;
        }
      }
      puVar2 = puVar2 + uVar3;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return 0;
}



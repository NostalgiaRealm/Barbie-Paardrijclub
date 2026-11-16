
/* ==== FUN_70052e50 @ 70052e50 ==== 
 * signature: undefined4 __cdecl FUN_70052e50(undefined4 param_1, int param_2, undefined4 * param_3, SIZE_T * param_4, undefined4 param_5)
 * body: 70052e50-70052ebf
 */

undefined4 __cdecl
FUN_70052e50(undefined4 param_1,int param_2,undefined4 *param_3,SIZE_T *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_c [3];
  
  local_c[2] = *(undefined4 *)(param_2 + 0xc);
  local_c[1] = *(undefined4 *)(param_2 + 0x10);
  local_c[0] = param_5;
  *param_4 = 0xc;
  *param_3 = 0;
  puVar1 = (undefined4 *)FUN_70057b90(*param_4);
  *param_3 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  uVar3 = *param_4;
  puVar4 = local_c;
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return 0;
}



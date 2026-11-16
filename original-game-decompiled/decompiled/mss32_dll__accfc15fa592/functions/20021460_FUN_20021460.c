
/* ==== FUN_20021460 @ 20021460 ==== 
 * signature: undefined4 __fastcall FUN_20021460(undefined4 * param_1)
 * body: 20021460-200214f3
 */

undefined4 __fastcall FUN_20021460(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar3 = 0;
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(undefined2 *)((int)param_1 + 0x4aa) = 0;
  *param_1 = (int)(100000000 / (ulonglong)(uint)param_1[0x69]);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar5 = param_1 + 5;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  do {
    param_1[uVar3 + 0x59] = 0;
    uVar4 = uVar3 + 1;
    *(undefined1 *)((int)param_1 + uVar3 + 0x154) = 0;
    uVar3 = uVar4;
  } while (uVar4 < 0x10);
  param_1[0x62] = 0x7f;
  pvVar1 = _AIL_mem_alloc_lock_4(param_1[0x212c]);
  param_1[0x212e] = pvVar1;
  FUN_20020950((uint)(pvVar1 == (LPVOID)0x0),2);
  FUN_20020b40(param_1 + 0x212b);
  return 0;
}



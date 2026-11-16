
/* ==== FUN_004421f0 @ 004421f0 ==== 
 * signature: undefined __fastcall FUN_004421f0(void * param_1)
 * body: 004421f0-0044227c
 */

void __fastcall FUN_004421f0(void *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 800) != 0) {
    uVar1 = *(uint *)(*(int *)(*(int *)((int)param_1 + 800) + 0xf0) + 0x374);
    iVar2 = *(int *)((int)param_1 + 0x400);
    if ((((((iVar2 == 0) && (*(short *)((int)param_1 + 0x72a) == 0)) && (0x14 < uVar1)) &&
         (*(short *)((int)param_1 + 0x720) == 0)) ||
        (((iVar2 == 4 && (*(short *)((int)param_1 + 0x728) == 0)) &&
         ((0x14 < uVar1 && (*(short *)((int)param_1 + 0x720) == 0)))))) ||
       (((iVar2 == 5 && (*(short *)((int)param_1 + 0x72c) == 0)) &&
        ((0xf < uVar1 && (*(short *)((int)param_1 + 0x720) == 0)))))) {
      FUN_0041d190(param_1,s_db04098_008066b0);
      *(undefined2 *)((int)param_1 + 0x720) = 1;
    }
  }
  return;
}



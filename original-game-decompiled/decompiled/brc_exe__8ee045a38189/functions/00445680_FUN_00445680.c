
/* ==== FUN_00445680 @ 00445680 ==== 
 * signature: undefined __fastcall FUN_00445680(void * param_1)
 * body: 00445680-004456ca
 */

void __fastcall FUN_00445680(void *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00437260((int)param_1);
  if ((((*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) &&
       (*(short *)((int)param_1 + 0x7e8) == 0)) && (0x210 < uVar1)) && (uVar1 < 0x25b)) {
    FUN_0041d190(param_1,s_db0286_00806ad0);
    *(undefined2 *)((int)param_1 + 0x7e8) = 1;
  }
  return;
}



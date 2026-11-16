
/* ==== FUN_004692e0 @ 004692e0 ==== 
 * signature: undefined __fastcall FUN_004692e0(undefined4 * param_1)
 * body: 004692e0-00469321
 */

void __fastcall FUN_004692e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  
  sVar2 = 0;
  *param_1 = &PTR_FUN_007f50d0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x312) = 0;
  *(undefined2 *)((int)param_1 + 0x30e) = 0;
  *(undefined2 *)(param_1 + 0x43) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 2;
  puVar1 = param_1 + 3;
  do {
    *(char *)puVar1 = (char)sVar2;
    sVar2 = sVar2 + 1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  } while (sVar2 < 0x100);
  return;
}



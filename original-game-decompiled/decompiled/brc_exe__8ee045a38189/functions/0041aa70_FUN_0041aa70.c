
/* ==== FUN_0041aa70 @ 0041aa70 ==== 
 * signature: undefined4 * __fastcall FUN_0041aa70(undefined4 * param_1)
 * body: 0041aa70-0041aabc
 */

undefined4 * __fastcall FUN_0041aa70(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_007f1dfc;
  puVar1 = operator_new(0x1c);
  param_1[2] = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(param_1[2] + 0xc) = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe) = 0xff;
  *(undefined1 *)((int)param_1 + 0xd) = 0xff;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0xff;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  if (DAT_00809ef8 == 0) {
    DAT_00809ef4 = 0;
  }
  return param_1;
}



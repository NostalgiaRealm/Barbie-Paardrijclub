
/* ==== FUN_70059c60 @ 70059c60 ==== 
 * signature: undefined __cdecl FUN_70059c60(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 70059c60-70059ca7
 */

void __cdecl
FUN_70059c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  if (DAT_700676c8 != 0) {
    (**(code **)(DAT_700676cc + 0x1c))();
    return;
  }
  (**(code **)(DAT_700676d0 + 0x1c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



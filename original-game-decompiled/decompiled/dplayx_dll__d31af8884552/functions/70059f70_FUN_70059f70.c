
/* ==== FUN_70059f70 @ 70059f70 ==== 
 * signature: undefined __cdecl FUN_70059f70(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12)
 * body: 70059f70-70059fbf
 */

void __cdecl
FUN_70059f70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  if (DAT_700676c8 != 0) {
    (**(code **)(DAT_700676cc + 0x18))();
    return;
  }
  (**(code **)(DAT_700676d0 + 0x18))
            (param_1,param_2,0,param_4,0,0x10,param_7,0,param_9,param_10,param_11,param_12);
  return;
}



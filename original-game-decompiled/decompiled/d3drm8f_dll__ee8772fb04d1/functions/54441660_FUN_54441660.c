
/* ==== FUN_54441660 @ 54441660 ==== 
 * signature: undefined __cdecl FUN_54441660(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 54441660-544416cb
 */

void __cdecl
FUN_54441660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  if (*(int *)(param_1 + 0x348) == 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x13c))
              (*(undefined4 *)(*(int *)(param_1 + 8) + 0x140),0x27,0,param_1 + 0x348);
  }
  (**(code **)(*(int *)(param_1 + 0x344) + 0x340))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}



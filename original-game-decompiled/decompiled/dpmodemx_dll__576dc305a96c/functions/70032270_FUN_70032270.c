
/* ==== FUN_70032270 @ 70032270 ==== 
 * signature: undefined4 __cdecl FUN_70032270(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70032270-700322a7
 */

undefined4 __cdecl
FUN_70032270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    return 0x887700fa;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))
                    (*(int **)(param_1 + 0x3c),&DAT_700351e0,&DAT_700351c0,param_1 + 0x70,0x14,
                     param_3,param_4);
  return uVar1;
}



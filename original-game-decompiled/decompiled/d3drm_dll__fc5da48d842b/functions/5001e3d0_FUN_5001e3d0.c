
/* ==== FUN_5001e3d0 @ 5001e3d0 ==== 
 * signature: undefined4 __cdecl FUN_5001e3d0(int * param_1, int param_2, int * param_3, undefined4 param_4, undefined4 param_5, uint param_6, undefined * param_7, undefined4 param_8)
 * body: 5001e3d0-5001e457
 */

undefined4 __cdecl
FUN_5001e3d0(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined *param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_00000038;
  
  piVar1 = (int *)FUN_50024ab0();
  if (piVar1 == (int *)0x0) {
    return 0x8876030f;
  }
  iVar2 = FUN_5001de30(param_3,param_2,piVar1,param_1);
  if (iVar2 == 0) {
    return 0x88760314;
  }
  puVar3 = FUN_500040e0((int)piVar1,&DAT_5004b1f0,0,&DAT_5004b3a0);
  (*(code *)param_7)(puVar3,&DAT_5004b3a0,param_8);
  if ((param_6 & 0x80) != 0) {
    *in_stack_00000038 = 1;
  }
  return 0;
}



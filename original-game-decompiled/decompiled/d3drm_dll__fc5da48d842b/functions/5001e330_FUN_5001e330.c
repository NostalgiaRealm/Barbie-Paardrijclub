
/* ==== FUN_5001e330 @ 5001e330 ==== 
 * signature: undefined4 __cdecl FUN_5001e330(undefined4 param_1, int * param_2)
 * body: 5001e330-5001e3a3
 */

undefined4 __cdecl FUN_5001e330(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *unaff_EBX;
  int *piVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar2 = (int *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,0,local_4,local_8);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (*piVar2 == 0) {
    *unaff_EBX = *unaff_EBX | 2;
  }
  if (*piVar2 == 1) {
    *unaff_EBX = *unaff_EBX | 1;
  }
  if (piVar2[1] == 2) {
    *unaff_EBX = *unaff_EBX | 8;
  }
  if (piVar2[1] == 3) {
    *unaff_EBX = *unaff_EBX | 4;
  }
  FUN_50020da0(piVar2);
  return 0;
}



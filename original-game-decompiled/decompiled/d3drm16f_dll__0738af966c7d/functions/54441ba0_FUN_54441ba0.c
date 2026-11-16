
/* ==== FUN_54441ba0 @ 54441ba0 ==== 
 * signature: undefined __fastcall FUN_54441ba0(int * param_1)
 * body: 54441ba0-54441bf5
 */

void __fastcall FUN_54441ba0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x17];
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0x17];
    if (piVar2[0x1b] == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_54442040((int)piVar2);
        (**(code **)RLDDIFree_exref)(piVar2);
      }
    }
    else {
      FUN_54442350(piVar2);
    }
    iVar1 = param_1[0x17];
  }
  if (*(int **)(*param_1 + 0x2be8) == param_1) {
    *(undefined4 *)(*param_1 + 0x2be8) = 0;
  }
  return;
}



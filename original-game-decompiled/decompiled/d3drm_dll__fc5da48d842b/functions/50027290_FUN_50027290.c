
/* ==== FUN_50027290 @ 50027290 ==== 
 * signature: int __cdecl FUN_50027290(int param_1, int param_2, uint param_3)
 * body: 50027290-500274d9
 */

int __cdecl FUN_50027290(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int iVar3;
  int *local_c;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x1ec);
  if (param_3 == 1) {
    if (iVar1 != 0) {
      do {
        if (*(int *)(iVar1 + 0x24) == 1) {
          if ((*(int *)(iVar1 + 0x28) != 0) || (param_2 == *(int *)(iVar1 + 0x2c))) {
            if (*(int *)(iVar1 + 0x1c) == 0) {
              iVar3 = *(int *)(*(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c);
              *(int *)(iVar1 + 0x14) = iVar3;
              if (iVar3 != 0) {
                *(int **)(*(int *)(*(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c) + 0x10) =
                     (int *)(iVar1 + 0x14);
              }
              *(int *)(*(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c) = iVar1;
              *(int *)(iVar1 + 0x10) = *(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c;
            }
LAB_5002733a:
            *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            return iVar1;
          }
          if ((*(int *)(iVar1 + 0x2c) < param_2) && (*(int *)(iVar1 + 0x1c) != 0))
          goto LAB_5002733a;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      iVar1 = 0;
    }
  }
  else if (iVar1 != 0) {
    do {
      if ((*(int *)(iVar1 + 0x2c) == param_2) &&
         ((*(uint *)(iVar1 + 0x24) == param_3 || (param_3 == 2)))) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          iVar3 = *(int *)(*(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c);
          *(int *)(iVar1 + 0x14) = iVar3;
          if (iVar3 != 0) {
            *(int **)(*(int *)(*(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c) + 0x10) =
                 (int *)(iVar1 + 0x14);
          }
          *(int *)(*(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c) = iVar1;
          *(int *)(iVar1 + 0x10) = *(int *)(*(int *)(iVar1 + 0x18) + 0x20) + 0x15c;
        }
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
    iVar1 = 0;
  }
  if (param_3 != 2) {
    iVar1 = FUN_50027290(param_1,param_2,2);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_50027290(param_1,param_2 + -1,2), iVar1 == 0)) {
    return 0;
  }
  local_c = FUN_50026d20(param_1,param_2,(param_3 == 2) - 1 & param_3);
  if (((local_c == (int *)0x0) && (param_3 == 2)) && (*(int *)(iVar1 + 0x24) == 1)) {
    local_c = FUN_50026d20(param_1,param_2,0);
  }
  if (local_c != (int *)0x0) {
    iVar2 = FUN_50026dc0(iVar1,(int)local_c);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(iVar1 + 0x34) + 0x10))(*(int **)(iVar1 + 0x34),iVar3,local_4);
      (**(code **)(**(int **)(unaff_EDI + 0x34) + 0x10))
                (*(int **)(unaff_EDI + 0x34),unaff_ESI,&stack0xfffffff0);
      iVar2 = *(int *)(iVar1 + 0x1c) + -1;
      *(int *)(iVar1 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        if (*(int *)(iVar1 + 0x14) != 0) {
          *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x10) = *(undefined4 *)(iVar1 + 0x10);
        }
        **(undefined4 **)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      return iVar3;
    }
    return 0;
  }
  return 0;
}



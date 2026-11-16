
/* ==== TMenuItem.set_Default @ 0041226c ==== 
 * signature: undefined __register TMenuItem.set_Default(int * param_1, char param_2)
 * body: 0041226c-004122c7
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Default
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Default */

void TMenuItem_set_Default(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined3 in_register_00000009;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar3;
  
  if (param_2 != *(char *)((int)param_1 + 0x2a)) {
    if ((param_2 != '\0') && (param_1[0x11] != 0)) {
      iVar1 = FUN_00412170(param_1[0x11]);
      in_register_00000009 = extraout_var;
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00412180(param_1[0x11],iVar3);
          in_register_00000009 = extraout_var_00;
          if (*(char *)(iVar2 + 0x2a) != '\0') {
            iVar2 = FUN_00412180(param_1[0x11],iVar3);
            *(undefined1 *)(iVar2 + 0x2a) = 0;
            in_register_00000009 = extraout_var_01;
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *(char *)((int)param_1 + 0x2a) = param_2;
    (**(code **)(*param_1 + 0x28))(param_1,CONCAT31(in_register_00000009,1));
  }
  return;
}




/* ==== FUN_00424cc0 @ 00424cc0 ==== 
 * signature: undefined __register FUN_00424cc0(int param_1, char param_2)
 * body: 00424cc0-00424cfe
 */

void FUN_00424cc0(int param_1,char param_2)

{
  int *piVar1;
  undefined3 in_register_00000009;
  
  if (param_2 != *(char *)(param_1 + 100)) {
    *(char *)(param_1 + 100) = param_2;
    if (param_2 == '\0') {
      TObject_Free(*(int **)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    else {
      piVar1 = (int *)(**(code **)(PTR_DelphiKnownData_00412e65_3051__0047b574 + 0x24))
                                (PTR_DelphiKnownData_00412e65_3051__0047b574,
                                 CONCAT31(in_register_00000009,1),param_1);
      *(int **)(param_1 + 0x60) = piVar1;
      TForm_set_Color(piVar1,*(int *)(param_1 + 0x3c));
    }
  }
  return;
}



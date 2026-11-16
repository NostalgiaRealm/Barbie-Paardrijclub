
/* ==== TIfStringList.Destroy @ 00431340 ==== 
 * signature: int * __register TIfStringList.Destroy(int * param_1, char param_2)
 * body: 00431340-0043137c
 * note: Independently verified entry; input bytes unchanged. Evidence: TIfStringList.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIfStringList.Destroy */

int * TIfStringList_Destroy(int *param_1,char param_2)

{
  undefined3 in_register_00000009;
  undefined3 extraout_var;
  
  while (0 < *(int *)(param_1[1] + 0xc)) {
    FUN_004312b8((int)param_1,0);
    in_register_00000009 = extraout_var;
  }
  (**(code **)(*(int *)param_1[1] + -4))((int *)param_1[1],CONCAT31(in_register_00000009,1));
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}



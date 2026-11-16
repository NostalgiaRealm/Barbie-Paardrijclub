
/* ==== FUN_004208dd @ 004208dd ==== 
 * signature: undefined __register FUN_004208dd(int * param_1, int * param_2, undefined4 param_3)
 * body: 004208dd-004208df
 */

void FUN_004208dd(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX;
  
  cVar3 = (char)param_3;
  TControl_virtual_4((int)param_1,(int)param_2,cVar3);
  if (cVar3 == '\0') {
    if (((((*(byte *)(param_1 + 7) & 1) == 0) && (param_1[0x49] == 0)) &&
        (param_1 == (int *)param_2[1])) &&
       (uVar2 = FUN_00402c24(param_2,0x41129c), (char)uVar2 != '\0')) {
      TForm_set_Menu(param_1,param_2,extraout_ECX_00);
    }
  }
  else if (cVar3 == '\x01') {
    uVar2 = extraout_ECX;
    if (param_2 == (int *)param_1[0x49]) {
      TForm_set_Menu(param_1,(int *)0x0,extraout_ECX);
      uVar2 = extraout_ECX_01;
    }
    if (param_2 == (int *)param_1[0x4d]) {
      TForm_set_WindowMenu(param_1,0,uVar2);
    }
  }
  piVar1 = (int *)param_1[0x4b];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,param_2,param_3);
  }
  return;
}




/* ==== FUN_00414cd1 @ 00414cd1 ==== 
 * signature: undefined __register FUN_00414cd1(int * param_1, int param_2, int param_3)
 * body: 00414cd1-00414cd3
 */

void FUN_00414cd1(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (param_2 != param_3) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      bVar3 = 0x1f;
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x17);
    }
    if ((bVar3 & 1) == 0) {
      iVar2 = param_1[9];
    }
    else {
      iVar2 = MulDiv(param_1[9],param_2,param_3);
    }
    if ((bVar3 & 2) == 0) {
      iStack_1c = param_1[10];
    }
    else {
      iStack_1c = MulDiv(param_1[10],param_2,param_3);
    }
    if (((bVar3 & 4) == 0) || ((*(byte *)((int)param_1 + 0x35) & 1) != 0)) {
      iStack_18 = param_1[0xb];
    }
    else {
      iStack_18 = MulDiv(param_1[9] + param_1[0xb],param_2,param_3);
      iStack_18 = iStack_18 - iVar2;
    }
    if (((bVar3 & 8) == 0) || ((*(byte *)((int)param_1 + 0x35) & 2) != 0)) {
      iStack_14 = param_1[0xc];
    }
    else {
      iStack_14 = MulDiv(param_1[10] + param_1[0xc],param_2,param_3);
      iStack_14 = iStack_14 - iStack_1c;
    }
    (**(code **)(*param_1 + 0x4c))(param_1,iVar2,iStack_1c,iStack_14,iStack_18);
    if ((*(char *)((int)param_1 + 0x39) == '\0') && ((bVar3 & 0x10) != 0)) {
      piVar1 = (int *)param_1[0x11];
      iVar2 = TFont_get_Size((int)piVar1);
      iVar2 = MulDiv(iVar2,param_2,iStack_14);
      TFont_set_Size(piVar1,iVar2);
    }
  }
  *(undefined1 *)(param_1 + 0x17) = 0;
  return;
}




/* ==== FUN_004202da @ 004202da ==== 
 * signature: undefined __register FUN_004202da(int * param_1, int * param_2)
 * body: 004202da-004202db
 */

void FUN_004202da(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x2c))(param_2,&iStack_30);
    iStack_30 = iStack_30 - (uint)*(ushort *)(param_1[0x3f] + 0x1a);
    iStack_28 = iStack_28 + (uint)*(ushort *)(param_1[0x3f] + 0x1a);
    iStack_2c = iStack_2c - (uint)*(ushort *)(param_1[0x40] + 0x1a);
    iStack_24 = iStack_24 + (uint)*(ushort *)(param_1[0x40] + 0x1a);
    FUN_00414c64(param_2,&iStack_30,aiStack_18);
    FUN_00414c90(param_1,aiStack_18,&iStack_20);
    iStack_30 = iStack_20;
    iStack_2c = iStack_1c;
    FUN_00414c64(param_2,&iStack_28,aiStack_18);
    FUN_00414c90(param_1,aiStack_18,&iStack_20);
    iVar1 = iStack_30;
    iStack_28 = iStack_20;
    iStack_24 = iStack_1c;
    if (iStack_30 < 0) {
      TControlScrollBar_set_Position(param_1[0x3f],*(int *)(param_1[0x3f] + 0xc) + iStack_30);
    }
    else {
      iVar2 = TForm_get_ClientWidth(param_1);
      iVar3 = iStack_28;
      if (iVar2 < iStack_28) {
        iVar2 = TForm_get_ClientWidth(param_1);
        if (iVar2 < iVar3 - iVar1) {
          iStack_28 = TForm_get_ClientWidth(param_1);
          iStack_28 = iStack_28 + iStack_30;
        }
        iVar1 = param_1[0x3f];
        iVar3 = TForm_get_ClientWidth(param_1);
        TControlScrollBar_set_Position(iVar1,(*(int *)(iVar1 + 0xc) + iStack_28) - iVar3);
      }
    }
    iVar1 = iStack_2c;
    if (iStack_2c < 0) {
      TControlScrollBar_set_Position(param_1[0x40],*(int *)(param_1[0x40] + 0xc) + iStack_2c);
    }
    else {
      iVar2 = TForm_get_ClientHeight(param_1);
      iVar3 = iStack_24;
      if (iVar2 < iStack_24) {
        iVar2 = TForm_get_ClientHeight(param_1);
        if (iVar2 < iVar3 - iVar1) {
          iStack_24 = TForm_get_ClientHeight(param_1);
          iStack_24 = iStack_24 + iStack_2c;
        }
        iVar1 = param_1[0x40];
        iVar3 = TForm_get_ClientHeight(param_1);
        TControlScrollBar_set_Position(iVar1,(*(int *)(iVar1 + 0xc) + iStack_24) - iVar3);
      }
    }
  }
  return;
}



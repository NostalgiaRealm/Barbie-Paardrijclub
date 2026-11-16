
/* ==== FUN_00415c56 @ 00415c56 ==== 
 * signature: undefined __register FUN_00415c56(int * param_1, int param_2)
 * body: 00415c56-00415c57
 */

void FUN_00415c56(int *param_1,int param_2)

{
  POINT pt;
  BOOL BVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LONG LStack_24;
  LONG LStack_20;
  RECT RStack_1c;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0xd) & 2) != 0) {
    FUN_00415170(param_1,'\0');
  }
  if ((*(byte *)((int)param_1 + 0x36) & 2) != 0) {
    *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) & 0xfd;
    FUN_00406658(*(undefined4 *)(param_2 + 8),&LStack_24);
    (**(code **)(*param_1 + 0x2c))(param_1,&RStack_1c);
    pt.y = LStack_20;
    pt.x = LStack_24;
    BVar1 = PtInRect(&RStack_1c,pt);
    if (BVar1 != 0) {
      FUN_00402c84(param_1,extraout_EDX,extraout_ECX);
    }
  }
  FUN_00415c1c(param_1,param_2,0);
  return;
}



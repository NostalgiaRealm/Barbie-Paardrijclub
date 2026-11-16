
/* ==== FUN_00416688 @ 00416688 ==== 
 * signature: undefined __register FUN_00416688(int * param_1, int * param_2)
 * body: 00416688-004166ed
 */

void FUN_00416688(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00402c24(param_2,0x4135e4);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      FUN_00415350((int)param_2,*(char *)((int)param_2 + 0x37),'\0');
    }
  }
  else {
    FUN_00416538(param_2,'\x01');
    FUN_00416b84(param_2);
  }
  FUN_004165a4((int)param_1,param_2);
  FUN_00415714(param_1,0xb02c,param_2,0);
  FUN_0041651c(param_1);
  return;
}



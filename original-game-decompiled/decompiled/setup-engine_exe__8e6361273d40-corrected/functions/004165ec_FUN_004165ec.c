
/* ==== FUN_004165ec @ 004165ec ==== 
 * signature: undefined __register FUN_004165ec(int * param_1, int * param_2)
 * body: 004165ec-00416687
 */

void FUN_004165ec(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00415714(param_1,0xb02c,param_2,1);
  FUN_00416558((int)param_1,param_2);
  if ((*(byte *)((int)param_2 + 0x36) & 8) == 0) {
    FUN_00415714(param_2,0xb009,0,0);
    FUN_00415714(param_2,0xb008,0,0);
    FUN_00415714(param_2,0xb023,0,0);
    uVar2 = FUN_00402c24(param_2,0x4135e4);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_0041884c((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x44))();
      }
    }
    else {
      FUN_00415714(param_2,0xb011,0,0);
      FUN_00416d00(param_1);
    }
    FUN_0041646c(param_1,param_2);
  }
  return;
}



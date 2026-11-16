
/* ==== FUN_50025e60 @ 50025e60 ==== 
 * signature: uint __stdcall FUN_50025e60(int param_1, int param_2)
 * body: 50025e60-50025ef7
 */

uint FUN_50025e60(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int local_8;
  int local_4;
  
  uVar2 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004f7f8);
  if ((uVar2 == 0) && (uVar2 = FUN_50013530(&local_4,param_2,&PTR_DAT_5004f7b0), uVar2 == 0)) {
    puVar1 = *(undefined4 **)(local_8 + 0x2c);
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        uVar2 = FUN_500134b0(0x88760311);
        return uVar2;
      }
      if (puVar1[2] == local_4) break;
      puVar1 = (undefined4 *)puVar1[1];
    }
    if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[1] = *puVar1;
    }
    *(undefined4 *)*puVar1 = puVar1[1];
    puVar1[1] = 0;
    *puVar1 = 0;
    return 0;
  }
  return DAT_50051afc;
}



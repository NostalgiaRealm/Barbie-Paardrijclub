
/* ==== FUN_5003c0c0 @ 5003c0c0 ==== 
 * signature: uint __stdcall FUN_5003c0c0(int param_1, int param_2)
 * body: 5003c0c0-5003c27b
 */

uint FUN_5003c0c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c [3];
  
  uVar1 = FUN_50013530(&local_1c,param_1,&PTR_PTR_5004e668);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_20,param_2,&PTR_PTR_5004e668);
    if (uVar1 == 0) {
      if (*(int *)(local_20 + 0x94) != local_1c) {
        uVar1 = FUN_500134b0(0x88760311);
        return uVar1;
      }
      FUN_50015110(local_1c);
      FUN_50015110(local_20);
      *(int *)(local_20 + 0xc) = *(int *)(local_20 + 0xc) + 1;
      local_18 = *(float *)(local_20 + 0x1bc);
      local_14 = *(undefined4 *)(local_20 + 0x1c0);
      local_10 = *(undefined4 *)(local_20 + 0x1c4);
      iVar2 = *(int *)(local_20 + 0x94);
      if (iVar2 != DAT_5004e660) {
        FUN_50015110(iVar2);
        FUN_50012570(&local_18,&local_18,iVar2 + 0xf0);
      }
      FUN_50014f60(local_20,local_c,0);
      FUN_500149c0(local_20);
      FUN_50011d80((int *)(local_20 + 0xac),(int *)(local_20 + 0xf0),(undefined4 *)(local_1c + 0xf0)
                  );
      FUN_500126d0((float *)(local_20 + 0x1bc),&local_18,(undefined4 *)(local_1c + 0xf0));
      if (*(char *)(local_20 + 0xa9) != '\0') {
        puVar3 = (undefined4 *)(local_20 + 0xac);
        puVar4 = (undefined4 *)(local_20 + 0x134);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        *(undefined4 *)(local_20 + 0x1c8) = 0;
      }
      FUN_50015020(local_20,local_c,0);
      FUN_50013fd0(local_20);
      return 0;
    }
  }
  return DAT_50051afc;
}



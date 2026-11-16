
/* ==== FUN_54441960 @ 54441960 ==== 
 * signature: undefined __cdecl FUN_54441960(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 54441960-54441a12
 */

void __cdecl
FUN_54441960(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 auStack_64 [20];
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_78);
  if ((iVar1 != -0x7789ff01) && (*(int *)(local_78 + 0xc) != 0)) {
    uStack_74 = param_3;
    uStack_6c = param_5;
    uStack_70 = param_4;
    uStack_68 = param_6;
    puVar2 = auStack_64;
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    auStack_64[0] = 100;
    uStack_14 = param_2;
    do {
      iVar1 = (**(code **)(**(int **)(local_78 + 0xc) + 0x14))
                        (*(int **)(local_78 + 0xc),&uStack_74,0,0,0x2000000,auStack_64);
    } while (iVar1 == -0x7789fde4);
  }
  return;
}



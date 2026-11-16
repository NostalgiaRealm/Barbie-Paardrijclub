
/* ==== FUN_00405390 @ 00405390 ==== 
 * signature: undefined __fastcall FUN_00405390(int param_1)
 * body: 00405390-0040546b
 */

void __fastcall FUN_00405390(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_mapOut_0080059c,(char *)0x0);
  *(int **)(param_1 + 0x10) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_mapstableOut_0080058c,(char *)0x0);
  *(int **)(param_1 + 0x14) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_mapturtleOut_0080057c,(char *)0x0);
  *(int **)(param_1 + 0x1c) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_mapappleOut_00800570,(char *)0x0);
  *(int **)(param_1 + 0x18) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_maprainbowOut_00800560,(char *)0x0);
  *(int **)(param_1 + 0x20) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_mapbridgeOut_00800550,(char *)0x0);
  *(int **)(param_1 + 0x24) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_maprabbitOut_00800540,(char *)0x0);
  *(int **)(param_1 + 0x28) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_maprabbit2Out_00800530,(char *)0x0);
  *(int **)(param_1 + 0x2c) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_maphideWellOut_00800520,(char *)0x0);
  *(int **)(param_1 + 0x4c) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_maphideCottageOut_0080050c,(char *)0x0);
  *(int **)(param_1 + 0x50) = piVar1;
  piVar1 = FUN_0041d020(*(void **)(param_1 + 0xc),s_youAreHereOut_008004fc,(char *)0x0);
  *(int **)(param_1 + 0x54) = piVar1;
  (**(code **)(piVar1[0x31] + 4))(*(undefined4 *)(param_1 + 4),1);
  return;
}



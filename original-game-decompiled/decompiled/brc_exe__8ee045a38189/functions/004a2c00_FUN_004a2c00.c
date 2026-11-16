
/* ==== FUN_004a2c00 @ 004a2c00 ==== 
 * signature: undefined __fastcall FUN_004a2c00(int * param_1)
 * body: 004a2c00-004a2c48
 */

void __fastcall FUN_004a2c00(int *param_1)

{
  int iVar1;
  float unaff_ESI;
  float unaff_EDI;
  undefined1 *puVar2;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar2 = local_c;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0xa4))(local_4,local_8,local_c);
  (**(code **)(iVar1 + 0x20))(-unaff_ESI,-unaff_EDI,-(float)puVar2);
  return;
}




/* ==== FUN_00429327 @ 00429327 ==== 
 * signature: undefined4 __fastcall FUN_00429327(int param_1)
 * body: 00429327-00429337
 */

undefined4 __fastcall FUN_00429327(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004292b7(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x3c);
  }
  return uVar2;
}



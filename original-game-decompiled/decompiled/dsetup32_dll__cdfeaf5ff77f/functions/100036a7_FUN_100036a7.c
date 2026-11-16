
/* ==== FUN_100036a7 @ 100036a7 ==== 
 * signature: undefined __stdcall FUN_100036a7(void)
 * body: 100036a7-100036df
 */

void FUN_100036a7(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar3;
  uVar1 = MapSLFix();
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  FUN_100034c0(uVar2,uVar1,uVar3);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10003624();
  return;
}




/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined __stdcall FUN_100036e0(void)
 * body: 100036e0-10003735
 */

void FUN_100036e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_14 = 0x100036f1;
  local_c = uStack_10;
  uStack_14 = MapSLFix();
  uStack_18 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_c = uStack_18;
  uVar1 = MapSLFix();
  uVar5 = *(undefined4 *)(unaff_EBX + 0x1e);
  local_c = uVar5;
  uVar2 = MapSLFix();
  uVar4 = *(undefined4 *)(unaff_EBX + 0x22);
  uVar3 = *(undefined4 *)(unaff_EBX + 0x26);
  K32Thk1632Prolog();
  FUN_10003490(uVar3,uVar4,uVar2,uVar5,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(3,&uStack_18);
  FUN_1000362c();
  return;
}



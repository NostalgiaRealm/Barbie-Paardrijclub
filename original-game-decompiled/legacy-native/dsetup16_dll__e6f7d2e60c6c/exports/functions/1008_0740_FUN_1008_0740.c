
/* ==== FUN_1008_0740 @ 1008:0740 ==== 
 * signature: undefined __cdecl16far FUN_1008_0740(void)
 * body: 1008:0740-1008:07d7
 */

undefined2 __cdecl16far FUN_1008_0740(void)

{
  int iVar1;
  undefined2 uVar2;
  uint unaff_SS;
  long lVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = 0;
  lVar3 = Ordinal_217();
  if (lVar3 != 0) {
    return 0;
  }
  local_a = 0x100;
  local_8 = 0;
  puVar5 = &local_a;
  lVar3 = Ordinal_225();
  if (lVar3 == 0) {
    puVar4 = (undefined1 *)CONCAT22(unaff_SS,local_10a);
    iVar1 = LSTRCMPI(0x1030,0x4e,0x1018,local_10a);
    if (iVar1 != 0) {
      puVar4 = (undefined1 *)(ulong)unaff_SS;
      iVar1 = LSTRCMPI(0x1030,0x58,0x1018,local_10a);
      if (iVar1 != 0) goto LAB_1008_07ca;
    }
    Ordinal_222(0x1030,0x62,0x1018,local_6,puVar4,puVar5);
    uVar2 = 1;
  }
LAB_1008_07ca:
  Ordinal_220();
  return uVar2;
}



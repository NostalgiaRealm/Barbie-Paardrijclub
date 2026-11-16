
/* ==== FUN_2bf679c0 @ 2bf679c0 ==== 
 * signature: undefined4 __cdecl FUN_2bf679c0(undefined4 param_1, byte * param_2)
 * body: 2bf679c0-2bf67a25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bf679c0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = s_Microsoft_SideWinder_3D_Pro_2bf79a40;
  do {
    bVar1 = *param_2;
    bVar4 = bVar1 < (byte)*pcVar3;
    if (bVar1 != *pcVar3) {
LAB_2bf679e9:
      iVar2 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
      goto LAB_2bf679ee;
    }
    if (bVar1 == 0) break;
    bVar1 = param_2[1];
    bVar4 = bVar1 < (byte)pcVar3[1];
    if (bVar1 != pcVar3[1]) goto LAB_2bf679e9;
    param_2 = param_2 + 2;
    pcVar3 = pcVar3 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_2bf679ee:
  if (iVar2 == 0) {
    DAT_2bf79a24 = 1;
  }
  _DAT_2bf7baf4 = (uint)DAT_2bf7bb64;
  DAT_2bf7ba7c = *(int *)(DAT_2bf7baf8 + 0x94) + (uint)DAT_2bf7bb64 * 0x140;
  return 0;
}



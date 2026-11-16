
/* ==== FUN_004565a8 @ 004565a8 ==== 
 * signature: undefined __register FUN_004565a8(void)
 * body: 004565a8-00456795;0045679d-004567c7
 */

void FUN_004565a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  int in_stack_00000004;
  undefined4 uStack_208;
  code *pcStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  code *pcStack_1f8;
  code *pcStack_1f4;
  int local_1e4;
  undefined4 *local_1e0;
  undefined4 local_1dc [115];
  char *local_10;
  char *local_c;
  char *local_8;
  
  pcStack_1f4 = (code *)&stack0xfffffffc;
  local_1e0 = (undefined4 *)0x0;
  local_1e4 = 0;
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  local_10 = (char *)0x0;
  pcStack_1f8 = thunk_FUN_004030e8;
  uStack_1fc = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1fc;
  puStack_200 = (undefined1 *)0x4565e4;
  FUN_0042d9b4(&local_1e4);
  puStack_200 = (undefined1 *)0x4565f5;
  FUN_0042d548(local_1e4,(int *)&local_1e0);
  puStack_200 = (undefined1 *)0x456608;
  FUN_00403644((int *)&local_8,local_1e0,(undefined4 *)(DelphiKnownData_004567d6 + 10));
  puStack_200 = (undefined1 *)0x456616;
  FUN_00404cb9(local_1dc,local_8);
  DAT_0047e033 = 0x20;
  puStack_200 = (undefined1 *)0x456628;
  FUN_004051cf((undefined *)local_1dc);
  puStack_200 = (undefined1 *)0x45662d;
  iVar1 = FUN_00402768();
  if (iVar1 != 0) {
    *in_FS_OFFSET = uStack_1fc;
    pcStack_1f4 = FUN_004567cf;
    pcStack_1f8 = (code *)0x4567ba;
    FUN_004034a4(&local_1e4,2);
    pcStack_1f8 = (code *)0x4567c7;
    FUN_004034a4((int *)&local_10,3);
    return;
  }
  pcStack_204 = thunk_FUN_004030e8;
  uStack_208 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_208;
  bVar4 = false;
  puStack_200 = &stack0xfffffffc;
  while( true ) {
    uVar2 = FUN_00404e60((undefined *)local_1dc);
    if ((char)uVar2 != '\0') break;
    iVar1 = FUN_00402768();
    if (iVar1 != 0) break;
    FUN_00403a04((undefined *)local_1dc,(int *)&local_c);
    FUN_0040516c((undefined *)local_1dc);
    iVar1 = FUN_00402768();
    if (iVar1 != 0) break;
    FUN_00406f34((int)local_c,(int *)&local_1e0);
    FUN_00403518((int *)&local_c,(int)local_1e0);
    if ((local_c != (char *)0x0) && (*local_c != ';')) {
      if (*local_c == '[') {
        iVar1 = FUN_00406e10(local_c,(char *)(DelphiKnownData_004567d6 + 0x1e));
        bVar4 = iVar1 == 0;
      }
      else if (bVar4) {
        iVar1 = FUN_004038e0((char *)(DelphiKnownData_004567d6 + 0x32),local_c);
        if (0 < iVar1) {
          FUN_004037fc((int)local_c,1,iVar1 - 1,(int *)&local_10);
          if (local_10 != (char *)0x0) {
            iVar3 = FUN_00406e10(local_10,(char *)(DelphiKnownData_004567d6 + 0x3e));
            if (iVar3 != 0) {
              (**(code **)(in_stack_00000004 + -4))
                        (local_10,*(undefined4 *)(in_stack_00000004 + -8));
            }
          }
          FUN_004037fc((int)local_c,iVar1 + 1,0x7fffffff,(int *)&local_10);
          if (local_10 != (char *)0x0) {
            iVar1 = FUN_00406e10(local_10,(char *)(DelphiKnownData_004567d6 + 0x3e));
            if (iVar1 != 0) {
              (**(code **)(in_stack_00000004 + -4))
                        (local_10,*(undefined4 *)(in_stack_00000004 + -8));
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_208;
  puStack_200 = (undefined1 *)0x45679d;
  pcStack_204 = (code *)0x456790;
  FUN_00404e24((undefined *)local_1dc);
  pcStack_204 = (code *)0x456795;
  FUN_00402710();
  return;
}



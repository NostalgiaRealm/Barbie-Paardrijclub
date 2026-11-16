
/* ==== FUN_00402f5c @ 00402f5c ==== 
 * signature: undefined __register FUN_00402f5c(void)
 * body: 00402f5c-00402ffb
 */

void FUN_00402f5c(void)

{
  int iVar1;
  UINT UVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402fc9:
      UVar2 = 0xcf;
      goto LAB_00402feb;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        UVar2 = 200;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3ffffffb) {
        UVar2 = 0xd8;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3fffff74) {
        UVar2 = 0xc9;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402fd5;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402fc9;
      if (iVar1 + 0x3fffff71U == 2) {
        UVar2 = 0xcd;
        goto LAB_00402feb;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      UVar2 = 0xda;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402fd5:
      UVar2 = 0xce;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6c) {
      UVar2 = 200;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6b) {
      UVar2 = 0xd7;
      goto LAB_00402feb;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      UVar2 = 0xca;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3ffffec6) {
      UVar2 = 0xd9;
      goto LAB_00402feb;
    }
  }
  UVar2 = 0xd9;
LAB_00402feb:
  FUN_00402f50(UVar2);
  return;
}



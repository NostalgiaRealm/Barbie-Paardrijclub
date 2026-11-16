
/* ==== FUN_00403261 @ 00403261 ==== 
 * signature: undefined __register FUN_00403261(void)
 * body: 00403261-00403263
 */

void FUN_00403261(void)

{
  int iVar1;
  UINT UVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_004032d1:
      UVar2 = 0xcf;
      goto LAB_004032f3;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        UVar2 = 200;
        goto LAB_004032f3;
      }
      if (iVar1 == -0x3ffffffb) {
        UVar2 = 0xd8;
        goto LAB_004032f3;
      }
      if (iVar1 == -0x3fffff74) {
        UVar2 = 0xc9;
        goto LAB_004032f3;
      }
      if (iVar1 == -0x3fffff73) goto LAB_004032dd;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_004032d1;
      if (iVar1 + 0x3fffff71U == 2) {
        UVar2 = 0xcd;
        goto LAB_004032f3;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      UVar2 = 0xda;
      goto LAB_004032f3;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_004032dd:
      UVar2 = 0xce;
      goto LAB_004032f3;
    }
    if (iVar1 == -0x3fffff6c) {
      UVar2 = 200;
      goto LAB_004032f3;
    }
    if (iVar1 == -0x3fffff6b) {
      UVar2 = 0xd7;
      goto LAB_004032f3;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      UVar2 = 0xca;
      goto LAB_004032f3;
    }
    if (iVar1 == -0x3ffffec6) {
      UVar2 = 0xd9;
      goto LAB_004032f3;
    }
  }
  UVar2 = 0xd9;
LAB_004032f3:
  FUN_00403258(UVar2);
  return;
}



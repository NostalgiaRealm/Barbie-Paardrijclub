
/* ==== VxD_control @ 001010dc ==== 
 * signature: undefined VxD_control(void)
 * body: 001010dc-00101104
 */

int __regparm3 VxD_control(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0x23) {
    switch(param_3) {
    case 0:
      puVar1 = *(undefined4 **)(unaff_ESI + 0x20);
      **(undefined4 **)(unaff_ESI + 0x18) = 0x102;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 4;
      }
      break;
    case 1:
      iVar3 = *(int *)(unaff_ESI + 0x18);
      uVar4 = sub_003037c7(*(undefined4 *)(iVar3 + 0x2c),iVar3);
      *(undefined4 *)(iVar3 + 0x2c) = uVar4;
      break;
    case 2:
      uVar4 = sub_00304668(**(undefined4 **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x18));
      **(undefined4 **)(unaff_ESI + 0x20) = uVar4;
      break;
    default:
      return -1;
    }
    return 0;
  }
  if (param_1 == 0x1b) {
    iVar3 = sub_00500021();
    return iVar3 + -1;
  }
  if (param_1 == 0x1c) {
    iVar3 = relocation_candidate_00302955();
    return iVar3;
  }
  if (param_1 == 0x22) {
    DAT_00400124 = DAT_00400124 + 1;
    pcVar2 = (code *)swi(0x20);
    iVar3 = (*pcVar2)(1);
    if (iVar3 == 0) {
      DAT_00400124 = DAT_00400124 + -1;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = unaff_EBX;
      pcVar2 = (code *)swi(0x20);
      iVar3 = (*pcVar2)(iVar3,0,0,iVar3);
      unaff_retaddr[3] = iVar3;
      if (iVar3 != 0) {
        *unaff_retaddr = DAT_00400128;
        pcVar2 = (code *)swi(0x20);
        DAT_00400128 = unaff_retaddr;
        (*pcVar2)();
        return 0;
      }
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
    }
    return 2;
  }
  return param_1;
}



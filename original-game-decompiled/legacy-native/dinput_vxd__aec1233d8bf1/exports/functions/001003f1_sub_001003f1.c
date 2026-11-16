
/* ==== sub_001003f1 @ 001003f1 ==== 
 * signature: undefined sub_001003f1(void)
 * body: 001003f1-00100406;0010040b-00100427
 */

void __regparm3 sub_001003f1(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBX;
  int *unaff_ESI;
  int *piVar3;
  undefined8 uVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + param_1 * 4);
  if (iVar2 != -1) {
    unaff_ESI[3] = param_3;
    unaff_ESI[1] = unaff_EBX;
    *unaff_ESI = iVar2;
                    /* VxD CALL device=0001 service=003f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    uVar4 = (*pcVar1)();
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    unaff_ESI[2] = (int)uVar4;
    piVar3 = unaff_ESI + 4;
    if (*(int **)(iVar2 + 0xc) <= piVar3) {
      piVar3 = *(int **)(iVar2 + 8);
    }
    if (piVar3 == *(int **)(iVar2 + 0x14)) {
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 1;
    }
    else {
      *(int **)(iVar2 + 0x10) = piVar3;
    }
  }
  return;
}



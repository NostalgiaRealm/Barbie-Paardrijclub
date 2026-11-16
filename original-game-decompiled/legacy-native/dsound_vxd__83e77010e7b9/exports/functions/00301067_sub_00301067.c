
/* ==== sub_00301067 @ 00301067 ==== 
 * signature: undefined sub_00301067(void)
 * body: 00301067-003010e8
 */

int sub_00301067(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(in_ECX + 4);
  iVar4 = 0;
  piVar2 = (int *)*piVar1;
  iVar3 = (**(code **)(*piVar2 + 0x2c))
                    (&local_c,&local_8,0,0,0,piVar2[1] << (*(byte *)(piVar2 + 6) & 0x1f));
  if (iVar3 == 0) {
    if ((*(byte *)(*piVar1 + 0x10) & 1) == 0) {
      iVar4 = 0;
      if (0 < local_8) {
        do {
          *(undefined1 *)(local_c + iVar4) = 0x80;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_8);
      }
    }
    else if (0 < local_8) {
      do {
        *(undefined1 *)(local_c + iVar4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
    (**(code **)(*(int *)*piVar1 + 0x30))(local_c,local_8,0,0);
    (**(code **)(*(int *)*piVar1 + 0x18))();
  }
  return iVar3;
}




/* ==== sub_00302a9b @ 00302a9b ==== 
 * signature: undefined sub_00302a9b(void)
 * body: 00302a9b-00302ae8
 */

undefined4 sub_00302a9b(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  cVar3 = *param_1;
  for (; (cVar3 != '\0' && (cVar3 = *param_2, cVar3 != '\0')); param_2 = param_2 + 1) {
    cVar2 = *param_1;
    if (('@' < cVar2) && (cVar2 < '[')) {
      cVar2 = cVar2 + ' ';
    }
    if (('@' < cVar3) && (cVar3 < '[')) {
      cVar3 = cVar3 + ' ';
    }
    if (cVar3 != cVar2) goto LAB_00302ae5;
    param_1 = param_1 + 1;
    cVar3 = *param_1;
  }
  if ((*param_1 != '\0') || (uVar1 = 1, *param_2 != '\0')) {
LAB_00302ae5:
    uVar1 = 0;
  }
  return uVar1;
}



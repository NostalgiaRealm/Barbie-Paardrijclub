
/* ==== FUN_baac0e80 @ baac0e80 ==== 
 * signature: undefined __cdecl FUN_baac0e80(int param_1, int param_2)
 * body: baac0e80-baac106b
 */

void __cdecl FUN_baac0e80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)**(int **)(param_1 + 0xc);
  iVar1 = piVar6[7];
  while ((iVar1 != 0x7fffffff && (piVar6[0xd] != param_2))) {
    piVar6 = (int *)*piVar6;
    iVar1 = piVar6[7];
  }
  if (piVar6[7] != 0x7fffffff) {
    while( true ) {
      while( true ) {
        while( true ) {
          while ((((piVar2 = (int *)piVar6[5], (piVar2[0xc] & 1U) != 0 &&
                   (piVar2[0xb] == piVar6[0xb])) && (piVar2[2] == piVar6[2])) &&
                 ((piVar2[3] == piVar6[3] && (*(int **)(piVar2[5] + 0x10) != piVar2))))) {
            piVar6[10] = piVar6[10] + piVar2[10];
            piVar6[5] = piVar2[5];
            *(int *)(*piVar2 + 4) = piVar2[1];
            *(int *)piVar2[1] = *piVar2;
            FUN_baac8b80(piVar2);
          }
          piVar3 = (int *)piVar6[3];
          if ((((piVar3[0xc] & 1U) == 0) || (piVar6[10] != piVar3[10])) ||
             ((piVar3[4] != piVar6[4] ||
              (((int *)piVar3[5] != piVar2 || (*(int **)(piVar3[3] + 8) == piVar3)))))) break;
          piVar6[0xb] = piVar6[0xb] + piVar3[0xb];
          piVar6[3] = piVar3[3];
          *(int *)(*piVar3 + 4) = piVar3[1];
          *(int *)piVar3[1] = *piVar3;
          FUN_baac8b80(piVar3);
        }
        piVar4 = (int *)piVar6[4];
        if (((piVar4[0xc] & 1U) == 0) ||
           ((((piVar4[0xb] != piVar6[0xb] || (piVar4[2] != piVar6[2])) ||
             ((int *)piVar4[3] != piVar3)) ||
            (((int *)piVar4[5] != piVar6 || ((int *)piVar2[4] == piVar6)))))) break;
        piVar4[10] = piVar4[10] + piVar6[10];
        piVar4[5] = piVar6[5];
        *(int *)(*piVar6 + 4) = piVar6[1];
        *(int *)piVar6[1] = *piVar6;
        FUN_baac8b80(piVar6);
        piVar6 = piVar4;
      }
      piVar5 = (int *)piVar6[2];
      if (((((piVar5[0xc] & 1U) == 0) ||
           ((piVar6[10] != piVar5[10] || ((int *)piVar5[4] != piVar4)))) ||
          ((int *)piVar5[5] != piVar2)) ||
         (((int *)piVar5[3] != piVar6 || ((int *)piVar3[2] == piVar6)))) break;
      piVar5[0xb] = piVar5[0xb] + piVar6[0xb];
      piVar5[3] = piVar6[3];
      *(int *)(*piVar6 + 4) = piVar6[1];
      *(int *)piVar6[1] = *piVar6;
      FUN_baac8b80(piVar6);
      piVar6 = piVar5;
    }
    *(int *)(*piVar6 + 4) = piVar6[1];
    *(int *)piVar6[1] = *piVar6;
    piVar6[7] = piVar6[10] << 0x10 | piVar6[0xb];
    piVar6[0xc] = piVar6[0xc] | 1;
    FUN_baac0980(piVar6,(int *)**(undefined4 **)(param_1 + 8));
  }
  return;
}



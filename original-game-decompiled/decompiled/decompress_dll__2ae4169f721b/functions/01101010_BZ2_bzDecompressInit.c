
/* ==== BZ2_bzDecompressInit @ 01101010 ==== 
 * signature: undefined4 __stdcall BZ2_bzDecompressInit(int param_1, int param_2, int param_3)
 * body: 01101010-011010cd
 */

undefined4 BZ2_bzDecompressInit(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1010  3  BZ2_bzDecompressInit */
  iVar1 = FUN_01101000();
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if (((param_1 != 0) && (((param_3 == 0 || (param_3 == 1)) && (-1 < param_2)))) &&
     (((param_2 < 5 && (*(code **)(param_1 + 0x24) != (code *)0x0)) &&
      (*(int *)(param_1 + 0x28) != 0)))) {
    piVar2 = (int *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x2c),0xfa74,1);
    if (piVar2 == (int *)0x0) {
      return 0xfffffffd;
    }
    *piVar2 = param_1;
    *(int **)(param_1 + 0x20) = piVar2;
    piVar2[1] = 10;
    piVar2[8] = 0;
    piVar2[7] = 0;
    piVar2[0x319] = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piVar2[0x315] = 0;
    piVar2[0x314] = 0;
    piVar2[0x313] = 0;
    piVar2[0xb] = 0;
    piVar2[0xc] = param_2;
    *(char *)(piVar2 + 10) = (char)param_3;
    return 0;
  }
  return 0xfffffffe;
}



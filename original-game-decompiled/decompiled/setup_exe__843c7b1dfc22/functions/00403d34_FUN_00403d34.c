
/* ==== FUN_00403d34 @ 00403d34 ==== 
 * signature: uint __register FUN_00403d34(undefined4 * param_1, LPCVOID param_2, uint param_3, uint * param_4)
 * body: 00403d34-00403d95
 */

uint FUN_00403d34(undefined4 *param_1,LPCVOID param_2,uint param_3,uint *param_4)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DStack_10;
  uint uStack_c;
  
  if (param_1[1] - 0xd7b2 < 2) {
    DStack_10 = 0;
    uStack_c = param_3;
    BVar1 = ImportThunk_004011e4
                      ((HANDLE)*param_1,param_2,param_1[2] * param_3,&DStack_10,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      uVar2 = DStack_10 / (uint)param_1[2];
      if (param_4 != (uint *)0x0) {
        *param_4 = uVar2;
        return uVar2;
      }
      if (uVar2 == uStack_c) {
        return uVar2;
      }
      DVar3 = 0x65;
    }
    else {
      uStack_c = 0x403d86;
      DVar3 = ImportThunk_004011f4();
    }
  }
  else {
    DVar3 = 0x67;
  }
  uStack_c = 0x403d8b;
  FUN_00402674(DVar3);
  return 0;
}



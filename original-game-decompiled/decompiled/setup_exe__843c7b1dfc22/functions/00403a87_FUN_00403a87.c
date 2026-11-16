
/* ==== FUN_00403a87 @ 00403a87 ==== 
 * signature: undefined __register FUN_00403a87(undefined4 * param_1)
 * body: 00403a87-00403a9e
 */

void FUN_00403a87(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = ImportThunk_0040117c((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  ImportThunk_004011f4();
  return;
}



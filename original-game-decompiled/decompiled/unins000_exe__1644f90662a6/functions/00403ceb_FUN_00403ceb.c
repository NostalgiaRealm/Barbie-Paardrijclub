
/* ==== FUN_00403ceb @ 00403ceb ==== 
 * signature: undefined __register FUN_00403ceb(undefined4 * param_1)
 * body: 00403ceb-00403d02
 */

void FUN_00403ceb(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = ImportThunk_0040117c((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  ImportThunk_004011ec();
  return;
}



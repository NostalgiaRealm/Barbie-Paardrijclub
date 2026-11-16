
/* ==== FUN_00406e64 @ 00406e64 ==== 
 * signature: undefined __register FUN_00406e64(undefined * param_1, int * param_2)
 * body: 00406e64-00406e92
 */

void FUN_00406e64(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_004035f8((int)param_1);
  puVar1 = (undefined4 *)FUN_004037bc(param_1);
  FUN_00403564(param_2,puVar1,cchLength);
  CharUpperBuffA((LPSTR)*param_2,cchLength);
  return;
}



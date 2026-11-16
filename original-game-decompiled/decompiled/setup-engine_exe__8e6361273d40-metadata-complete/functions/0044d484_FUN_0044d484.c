
/* ==== FUN_0044d484 @ 0044d484 ==== 
 * signature: undefined1 __register FUN_0044d484(undefined1 * param_1)
 * body: 0044d484-0044d4a0
 */

undefined1 FUN_0044d484(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004035f8((int)param_1);
  if ((1 < iVar1) && (param_1[1] == ':')) {
    return *param_1;
  }
  return 0;
}



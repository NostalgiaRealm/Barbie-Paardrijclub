
/* ==== FUN_00403c8c @ 00403c8c ==== 
 * signature: undefined4 * __register FUN_00403c8c(int param_1, char * param_2)
 * body: 00403c8c-00403c9e
 */

undefined4 * FUN_00403c8c(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402650(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00403b10(puVar1,param_2);
  }
  return puVar1;
}



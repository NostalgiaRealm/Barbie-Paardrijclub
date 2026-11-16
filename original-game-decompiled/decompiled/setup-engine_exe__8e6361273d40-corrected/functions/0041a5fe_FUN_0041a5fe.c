
/* ==== FUN_0041a5fe @ 0041a5fe ==== 
 * signature: int * __register FUN_0041a5fe(int * param_1, char param_2)
 * body: 0041a5fe-0041a5ff
 */

int * FUN_0041a5fe(int *param_1,char param_2)

{
  TResourceManager_FreeResource(DAT_0047e614,(undefined4 *)param_1[3]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}



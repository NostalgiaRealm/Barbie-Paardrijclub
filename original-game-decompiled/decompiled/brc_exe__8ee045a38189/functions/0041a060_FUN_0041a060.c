
/* ==== FUN_0041a060 @ 0041a060 ==== 
 * signature: undefined __thiscall FUN_0041a060(void * this, char * param_1)
 * body: 0041a060-0041a08d
 */

void __thiscall FUN_0041a060(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_music_00802960);
  if (iVar1 == 0) {
    FUN_0040a170((int)this);
  }
  FUN_00448910(param_1);
  return;
}



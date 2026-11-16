
/* ==== FUN_7004f400 @ 7004f400 ==== 
 * signature: uint __cdecl FUN_7004f400(LPVOID param_1, char * param_2)
 * body: 7004f400-7004f44d
 */

uint __cdecl FUN_7004f400(LPVOID param_1,char *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(int *)((int)param_1 + 0x34) != 0) {
    return 0x80004005;
  }
  puVar1 = (undefined4 *)FUN_70044350((int)param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x887700dc;
  }
  uVar2 = FUN_7004ca20(param_1,puVar1,1,1,0,0,(undefined4 *)0x0);
  return (-1 < (int)uVar2) - 1 & uVar2;
}




/* ==== FUN_54441770 @ 54441770 ==== 
 * signature: undefined __cdecl FUN_54441770(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 54441770-544417d4
 */

void __cdecl
FUN_54441770(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  
  iVar1 = RLDDIPixmapLock(*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 == 0) {
    RLDDIPixmapScale(*(undefined4 *)(param_1 + 0xcc),param_2,param_3,param_4,param_5,param_6,param_7
                     ,param_8,param_9,param_10);
    RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 0xcc));
  }
  return;
}




/* ==== RLDDIInit @ 52231e90 ==== 
 * signature: undefined __cdecl RLDDIInit(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 52231e90-52231ec7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
RLDDIInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
         undefined4 *param_5)

{
                    /* 0x11e90  16  RLDDIInit */
  _RLDDIRaise = param_4;
  RLDDIMalloc = param_1;
  RLDDIRealloc = param_2;
  RLDDIFree = param_3;
  FUN_52232030();
  *param_5 = DAT_5224fd94;
  return;
}



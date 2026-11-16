
/* ==== FUN_00402e20 @ 00402e20 ==== 
 * signature: undefined __thiscall FUN_00402e20(void * this, LPCSTR param_1, char param_2)
 * body: 00402e20-00402e44
 */

void __thiscall FUN_00402e20(void *this,LPCSTR param_1,char param_2)

{
  DWORD fdwSound;
  
  fdwSound = 0x42015;
  if (param_2 != '\0') {
    fdwSound = 0x4201d;
  }
  PlaySoundA(param_1,*(HMODULE *)((int)this + 0x60),fdwSound);
  return;
}



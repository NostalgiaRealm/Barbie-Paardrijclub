
/* ==== __break @ 100031ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ad-100031ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



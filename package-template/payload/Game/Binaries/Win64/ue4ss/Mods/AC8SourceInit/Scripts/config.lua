local selection=require('installation_mode')
local mode=type(selection)=='table' and selection.mode or selection
local hotas=type(selection)=='table' and selection.hotas==true
assert(mode=='guidance' or mode=='full' or (mode=='none' and hotas),'Unsupported missile installation mode')
local ammoScale=hotas and selection.ammo_scale or 1
assert(ammoScale==1 or ammoScale==2 or ammoScale==3 or ammoScale==5,'Unsupported HOTAS reserve scale')
return {missile_mode=mode,hotas=hotas,ammo_scale=ammoScale,acceptance_recording=mode~='none',msl_visuals=mode=='full'}

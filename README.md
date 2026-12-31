# gea_fp_2

File locations:

- Master material — Content/materials/Service/M_Master_Metal.uasset
- Material instance — Content/materials/Service/MI_Indicator.uasset
- Blueprint — Content/FirstPerson/Blueprints/BP_MegastructureMaintenanceNode.uasset
- Runtime logic — Plugins/ServiceWorks/Source/ServiceWorks/ServiceNode.cpp

The DMI itself exists in memory during gameplay and is not stored as a separate asset.
  Worked for 18s • 8:18 AM

and sound locations

- Sound waves, Sound Cues and attenuation assets — Content/audio/Service/
- Background music — Content/audio/
- Staircase audio Blueprint — Content/FirstPerson/Blueprints/BP_StairAcoustics.uasset
- Footsteps and interaction audio logic — Plugins/ServiceWorks/Source/ServiceWorks/ServiceNode.cpp
- Original WAV files — SourceArt/Service/


| Feature | What to demonstrate | Location |
|------------------|----------------------------------------------------------------|------------------------------|
| Master Materials   | PBR inputs, texture tiling, static switches, masks and Lerp       | Content/materials/Service/ |
| Material Instances | Editable concrete, damaged concrete, metal and rust parameters    | Content/materials/Service/ |
| Dynamic Material   | Approach the maintenance panel and press E to activate/deactivate | BP_MegastructureMaintenanceNode |
| Niagara            | Glowing fireflies, Curl Noise, gravity, spawn rate and lifetime    | Content/particles/NS_GlowingDust |
| Audio              | Footsteps, random sound variations, spatialization and attenuation | Content/audio/Service/ |
| Staircase Audio    | Overlap detection and ambient sound fading                         | BP_StairAcoustics |
| Physics            | Friction, restitution, relay impulse and collision events          | Content/Physics/ |
| Lighting           | Rect Lights, Exponential Height Fog and Post Process Volume        | World Outliner |


### Blueprints to open

Located in Content/FirstPerson/Blueprints/:

- BP_MegastructureMaintenanceNode — interactive control panel.
- BP_StairAcoustics — staircase sound triggers.
- BP_FirstPersonCharacter — existing player movement.
- BP_FirstPersonGameMode — existing gameplay configuration.

### C++ functions to understand

Open Plugins/ServiceWorks/Source/ServiceWorks/ServiceNode.cpp:

| Function | Purpose |
|---|---|
| BeginPlay() | Creates the DMI and initializes the Timeline |
| TogglePanel() | Handles E interaction and physics impulse |
| SetGlow() | Updates emissive intensity and colour |
| SampleSteps() | Detects movement and selects surface-specific footsteps |
| Contact() | Handles physical impact sounds |
| NotifyActorBeginOverlap() | Detects player proximity |
| NotifyActorEndOverlap() | Detects the player leaving |

### Optimization demonstration

Enter these commands in the Unreal console:

stat fps
stat unit
stat niagara
stat gpu

>> Shader Complexity and Quad Overdraw under View Mode → Optimization Viewmodes
